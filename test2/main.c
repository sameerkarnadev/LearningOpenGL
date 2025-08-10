#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <stdio.h>
#include <stdbool.h> //apparently C doesnt have true,false or even bool LMAO.

//Function prototypes..
void framebuffer_size_callback(GLFWwindow* window, int width, int height);
void processInput(GLFWwindow *window);

//SETTINGS
const unsigned int SCR_WIDTH = 800;
const unsigned int SCR_HEIGHT = 600;

int main() {
    
    //This initializes glfw...
    glfwInit();

    //Telling what context/profiile we are using.. which is OpenGL 3 i guess?
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);

    //Forcing OpenGL to give us access to Core Profile ... i guess?
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    //Creating a window object..
    //Holds all the window data? and very imporant i guess?
    GLFWwindow* window = glfwCreateWindow(SCR_WIDTH, SCR_HEIGHT, "Sameer Karna", NULL, NULL); //width, height, name
    if (window == NULL) {
        printf("Failed to create window...");
        glfwTerminate();
        return -1;
    }
    glfwMakeContextCurrent(window);
    //Calls the framebuffer function to readjust if user resizes the window...
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    //If glad is not loaded.. what the fuck is all this shit?
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        printf("Failed to initialize GLAD...");
        return -1;
    }    

    //We don't want to just render a single image, we want to keep rendering images..
    //this creates a loop which keeps refreshing the screen...
    while(!glfwWindowShouldClose(window)) { //glfwWindowShould... checks if window has been instructed to close in each iteration..
        
        //input
        processInput(window);

        //all the rendering commands here between these two??
        glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        
        //check and call events and swap buffers???
        glfwSwapBuffers(window);    //something related to "COLOR BUFFER"
        glfwPollEvents();              //checks if any keybaord or mouse or something else events are triggered...
    }

    //After exiting the loop, this releases all the memory allocated to this program.
    glfwTerminate();
    return 0;
}

//Whenever user resizes the screen, the rendering should be resized as well... how?
void framebuffer_size_callback(GLFWwindow* window, int width, int height) {
    glViewport(0, 0, width, height);
}

//Input apparently??
void processInput(GLFWwindow *window) {
    if(glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS) {
        glfwSetWindowShouldClose(window, true);
    }
}

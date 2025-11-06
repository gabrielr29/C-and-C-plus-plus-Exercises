#include <iostream>
#include <vector>


/*

Esta solucion no es aceptada por LeetCode, el test de 25 rows no lo pasa,
para pasarlo se debe usar la version basada en sumar a partir de los elementos anteriores.


*/

	double factorial (int n);
	
	std::vector<std::vector<double>> piramidePascalI(int nRows);
	
	void mostrar_matriz(const std::vector<std::vector<double>>& matriz);
	
int main(void){
	
	std::vector<std::vector<double>> matriz;		

	matriz = piramidePascalI(4);
	
	mostrar_matriz(matriz);
		
	
	}	
	
	void mostrar_matriz(const std::vector<std::vector<long long>>& matriz) {
    std::cout << "--- Elementos de la Matriz ---\n";

    for (const auto& fila : matriz) { 
        
        for (int elemento : fila) {
            std::cout << elemento << " ";
        }
        std::cout << "\n";
    }
    std::cout << "------------------------------\n";
}
	
	double factorial (int n){
		
		
		if(n==1 || n==0){
			return 1;
		}
		
		double result = 1;
		
		
		for(int i = 2; i<=n; i++){
			
			result = result * i;
			
		}
	  
	    return result;	   	
	   
		
		}		
		
		
		double combinatoria(int n, int k){
			
			
			return factorial(n) / (factorial(k) * factorial(n-k));
			
		}
		
	std::vector<std::vector<double>> piramidePascalI(int nRows){
			
			std::vector<std::vector<double>> matriz;
			
			for(int i = 0; i<nRows; i++){
              
				matriz.push_back({});
				
				for(int j=0; j<=i; j++){
					
					matriz[i].push_back(combinatoria(i,j));
					
				}
				
				       std::cout << std::endl;
				
				
			}
			
			return matriz;
			
			
		}
		
		
		
		
		
	
	
	
	

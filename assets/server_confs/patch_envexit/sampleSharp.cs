using System;
using System.Collections.Generic;
using System.Reflection;

namespace EnvExit
{
	class Program
	{
		static void Main(string[] args)
		{
            Console.WriteLine("Arg count: "+args.Length);
            Console.WriteLine("Args:");  
            foreach (Object obj in args)  
            {  
                Console.WriteLine(obj);       
            }
        }
	}
}

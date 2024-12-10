ModelName = 'hil_pmsm_Harness1';
targetFolder = '..\..\vs_project\code_gen';

code_gen_to_project(ModelName, targetFolder);

cd ..\..\vs_project\code_gen;
c2cpp;
cd ..\..\simulink_model\hil_pmsm\;
 
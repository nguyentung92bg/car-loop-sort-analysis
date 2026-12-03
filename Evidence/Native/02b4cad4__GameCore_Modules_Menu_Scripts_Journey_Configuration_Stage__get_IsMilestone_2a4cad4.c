/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Stage$$get_IsMilestone
bool _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Stage$$get_IsMilestone
   bool _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone
   (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* __this, const MethodInfo* method);
    */

uint _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
               (long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x10);
  }
  uVar1 = System_String__IsNullOrEmpty_4d38190(uVar2,0);
  return ~uVar1 & 1;
}


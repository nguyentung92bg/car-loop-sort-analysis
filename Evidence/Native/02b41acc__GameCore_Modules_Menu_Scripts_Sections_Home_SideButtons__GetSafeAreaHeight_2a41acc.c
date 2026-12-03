/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.SideButtons$$GetSafeAreaHeight
float _GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons__GetSafeAreaHeight (_GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.SideButtons$$GetSafeAreaHeight
   float _GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons__GetSafeAreaHeight
   (_GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons_o* __this, const MethodInfo* method);
    */

float _GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons__GetSafeAreaHeight_2a41acc
                (undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e327 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e327 = 1;
  }
  uVar2 = *(undefined8 *)(param_3 + 0x50);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar2,0);
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetScreenPoint_2d151c4
            (*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x28),0);
  fVar3 = *(float *)(param_3 + 0x60);
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetScreenPoint_2d151c4
            (*(undefined4 *)(param_3 + 0x5c),fVar3,0,*(undefined8 *)(param_3 + 0x20),
             *(undefined8 *)(param_3 + 0x28),0);
  return param_2 - fVar3;
}


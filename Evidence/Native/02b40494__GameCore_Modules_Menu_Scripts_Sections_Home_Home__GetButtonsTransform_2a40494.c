/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$GetButtonsTransform
UnityEngine_RectTransform_o* _GameCore_Modules_Menu_Scripts_Sections_Home_Home__GetButtonsTransform (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, int32_t position, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$GetButtonsTransform
   UnityEngine_RectTransform_o*
   _GameCore_Modules_Menu_Scripts_Sections_Home_Home__GetButtonsTransform
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, int32_t position, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Home_Home__GetButtonsTransform_2a40494
          (long param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_2 == 3) {
    puVar1 = (undefined8 *)(param_1 + 0x88);
  }
  else if (param_2 == 2) {
    puVar1 = (undefined8 *)(param_1 + 0x90);
  }
  else if (param_2 == 0) {
    puVar1 = (undefined8 *)(param_1 + 0x80);
  }
  else {
    puVar1 = (undefined8 *)(param_1 + 0x98);
  }
  return *puVar1;
}


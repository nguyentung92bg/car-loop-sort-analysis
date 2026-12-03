/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$GetCalculatedScaleToFitTargetParent
float _GameCore_Modules_Menu_Scripts_Sections_Store_Store__GetCalculatedScaleToFitTargetParent (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, int32_t contentType, float objWidth, float objHeight, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$GetCalculatedScaleToFitTargetParent
   float _GameCore_Modules_Menu_Scripts_Sections_Store_Store__GetCalculatedScaleToFitTargetParent
   (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, int32_t contentType, float
   objWidth, float objHeight, const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Sections_Store_Store__GetCalculatedScaleToFitTargetParent_2a38edc
                (float param_1,float param_2,float param_3,float param_4,long param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_0606f308;
  if ((bRam000000000646e2cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f308);
    bRam000000000646e2cd = 1;
  }
  uVar1 = *(undefined8 *)(param_5 + 0x68);
  uVar2 = *(undefined8 *)(param_5 + 0x70);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  UnityEngine_RectTransformUtility__PixelAdjustRect_5aafc50(uVar2,uVar1,0);
  param_3 = param_3 / param_1;
  if ((param_6 == 0) && (param_4 / param_2 <= param_3)) {
    param_3 = param_4 / param_2;
  }
  return param_3;
}


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$TMP_GetSpriteAsset
System_String_o* _GameCore_Scripts_Utilities_Utils__TMP_GetSpriteAsset (System_String_o* name, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$TMP_GetSpriteAsset
   System_String_o* _GameCore_Scripts_Utilities_Utils__TMP_GetSpriteAsset (System_String_o* name,
   const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Utils__TMP_GetSpriteAsset_2d06b1c(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06089908;
  if ((bRam000000000646faf5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089908);
    bRam000000000646faf5 = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  uStack_28 = 0;
  uStack_30 = 0;
  System_ParamsArray___ctor_4ec1ed8(&uStack_30,param_1,0);
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  uStack_38 = 0;
  uStack_40 = 0;
  System_String__FormatHelper_4d384bc(0,uVar2,&uStack_50);
  return;
}


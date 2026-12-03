/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_DrawOutlines
bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_DrawOutlines (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_DrawOutlines
   bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_DrawOutlines
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

uint _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_DrawOutlines_294cb40(long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646daa4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646daa4 = 1;
  }
  uVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98(param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    lVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98(param_1);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = 0;
    if ((*(long *)(lVar5 + 0x20) != 0) && (uVar2 = 0, *(int *)(*(long *)(lVar5 + 0x20) + 0x18) != 0)
       ) {
      uVar3 = (**(code **)(*param_1 + 0x548))(param_1,*(undefined8 *)(*param_1 + 0x550));
      uVar2 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
      uVar2 = uVar2 ^ 1;
    }
  }
  return uVar2 & 1;
}


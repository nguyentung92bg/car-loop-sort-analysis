/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$ModifyCharacters
void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ModifyCharacters (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$ModifyCharacters
   void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ModifyCharacters
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ModifyCharacters_294d2dc(long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 unaff_x30;
  
  uVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyCurve_294cea4();
  if (((((uVar4 & 1) != 0) ||
       (uVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyModifiedScales_294cd24
                          (param_1), (uVar4 & 1) != 0)) &&
      (lVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__GetModifiedCharacters_294d80c
                         (param_1), lVar5 != 0)) && (*(long *)(lVar5 + 0x18) != 0)) {
                    /* try { // try from 02a4d314 to 02b4d36f has its CatchHandler @ 02a4e94c */
    lVar6 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610));
    puVar1 = PTR_DAT_060df9e0;
    if (lVar6 != 0) {
      if ((bRam000000000647fe19 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060df9e0,lVar5,0);
        bRam000000000647fe19 = 1;
      }
      uVar2 = UnityEngine_NoAllocHelpers__SafeLength_586a1e0(lVar5,0,lVar5,0,*(undefined8 *)puVar1);
      uVar3 = UnityEngine_Mesh__DefaultDimensionForChannel_5848a64(0,0);
      UnityEngine_Mesh__SetSizedArrayForChannel_5848b00
                (lVar6,0,0,uVar3,lVar5,uVar2,0,uVar2,0,0,unaff_x30);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}


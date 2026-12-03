/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_UnderlayDrawer
_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer_o* _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_UnderlayDrawer
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646daa2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f50);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646daa2 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x7a8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar2 & 1) == 0) {
    uVar3 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_06074f50);
    *(undefined8 *)(param_1 + 0x7a8) = uVar3;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x7a8),uVar3);
  }
  else {
    uVar3 = *(undefined8 *)(param_1 + 0x7a8);
  }
  return uVar3;
}


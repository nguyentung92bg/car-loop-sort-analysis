/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$get_ScaleGraphic
UnityEngine_Transform_o* _GameCore_Scripts_UI_CustomElements_CustomButton__get_ScaleGraphic (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$get_ScaleGraphic
   UnityEngine_Transform_o* _GameCore_Scripts_UI_CustomElements_CustomButton__get_ScaleGraphic
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_UI_CustomElements_CustomButton__get_ScaleGraphic_28fd318(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d7b0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d7b0 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x108);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar2 & 1) != 0) {
    return *(undefined8 *)(param_1 + 0x108);
  }
  if (pcRam00000000064805e8 == (code *)0x0) {
    pcRam00000000064805e8 = (code *)FUN_028c257c(&UNK_012b189f);
  }
                    /* WARNING: Could not recover jumptable at 0x059657f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*pcRam00000000064805e8)(param_1);
  return uVar3;
}


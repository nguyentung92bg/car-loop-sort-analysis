/* IL2CPP: _GameCore.Scripts.UI.Parallax.Vertical.Parallax$$Initialize
void _GameCore_Scripts_UI_Parallax_Vertical_Parallax__Initialize (_GameCore_Scripts_UI_Parallax_Vertical_Parallax_o* __this, float parallaxPosition, float parallaxHeight, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Parallax.Vertical.Parallax$$Initialize
   void _GameCore_Scripts_UI_Parallax_Vertical_Parallax__Initialize
   (_GameCore_Scripts_UI_Parallax_Vertical_Parallax_o* __this, float parallaxPosition, float
   parallaxHeight, const MethodInfo* method); */

void _GameCore_Scripts_UI_Parallax_Vertical_Parallax__Initialize_2d2347c
               (undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  uVar4 = param_2;
  if ((bRam000000000646fc07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a238);
    FUN_028c25b8(PTR_DAT_0608a240);
    FUN_028c25b8(PTR_DAT_0608a248);
    FUN_028c25b8(PTR_DAT_0608a250);
    bRam000000000646fc07 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  *(undefined4 *)(param_3 + 0x40) = param_1;
  *(undefined4 *)(param_3 + 0x44) = param_2;
  puVar2 = PTR_DAT_0608a240;
  puVar1 = PTR_DAT_0608a238;
  if (*(long *)(param_3 + 0x30) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_3 + 0x30),*(undefined8 *)PTR_DAT_0608a250);
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = *(undefined4 *)(param_3 + 0x20);
      _GameCore_Scripts_UI_Parallax_Layer__UpdateObjectPosition_2d2338c
                (*(float *)(param_3 + 0x40) / *(float *)(param_3 + 0x44));
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)puVar1);
    if (*(long *)(param_3 + 0x28) != 0) {
      UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_3 + 0x28),0);
      *(undefined4 *)(param_3 + 0x38) = uVar4;
      *(undefined1 *)(param_3 + 0x3c) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


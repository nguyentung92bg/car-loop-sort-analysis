/* IL2CPP: _GameCore.Scripts.UI.Parallax.Vertical.Parallax$$Update
void _GameCore_Scripts_UI_Parallax_Vertical_Parallax__Update (_GameCore_Scripts_UI_Parallax_Vertical_Parallax_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Parallax.Vertical.Parallax$$Update
   void _GameCore_Scripts_UI_Parallax_Vertical_Parallax__Update
   (_GameCore_Scripts_UI_Parallax_Vertical_Parallax_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Parallax_Vertical_Parallax__Update_2d23608
               (undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if (*(char *)(param_3 + 0x3c) == '\0') {
    return;
  }
  if ((bRam000000000646fc08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a238);
    FUN_028c25b8(PTR_DAT_0608a240);
    FUN_028c25b8(PTR_DAT_0608a248);
    FUN_028c25b8(PTR_DAT_0608a250);
    bRam000000000646fc08 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_3 + 0x28) != 0) {
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_3 + 0x28),0);
    *(float *)(param_3 + 0x40) = *(float *)(param_3 + 0x40) + (param_2 - *(float *)(param_3 + 0x38))
    ;
    puVar2 = PTR_DAT_0608a240;
    puVar1 = PTR_DAT_0608a238;
    if (*(long *)(param_3 + 0x30) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,*(long *)(param_3 + 0x30),*(undefined8 *)PTR_DAT_0608a250);
      while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_38,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
        if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        param_2 = *(float *)(param_3 + 0x20);
        _GameCore_Scripts_UI_Parallax_Layer__UpdateObjectPosition_2d2338c
                  (*(float *)(param_3 + 0x40) / *(float *)(param_3 + 0x44));
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)puVar1);
      if (*(long *)(param_3 + 0x28) != 0) {
        UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_3 + 0x28),0);
        *(float *)(param_3 + 0x38) = param_2;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


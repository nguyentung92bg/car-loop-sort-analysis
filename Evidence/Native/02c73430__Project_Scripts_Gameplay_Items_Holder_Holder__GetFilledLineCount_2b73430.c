/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFilledLineCount
int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFilledLineCount
   int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

int _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount_2b73430(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646ed29 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed29 = 1;
  }
  puVar2 = PTR_DAT_060721a8;
  puVar1 = PTR_DAT_0606d8f8;
  lVar3 = *(long *)(param_1 + 0x30);
  if (lVar3 != 0) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar6) {
                    /* catch() { ... } // from try @ 02c73120 with catch @ 02c734fc */
                    /* catch() { ... } // from try @ 02c73280 with catch @ 02c73500 */
                    /* catch() { ... } // from try @ 02c73250 with catch @ 02c73504 */
                    /* catch() { ... } // from try @ 02c73244 with catch @ 02c73508 */
                    /* catch() { ... } // from try @ 02c73228 with catch @ 02c7350c */
                    /* catch() { ... } // from try @ 02c7321c with catch @ 02c73510 */
        return iVar5;
      }
                    /* try { // try from 02c734ac to 02d734b3 has its CatchHandler @ 02c734f0 */
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar6,*(undefined8 *)puVar2);
      if (lVar3 == 0) break;
      uVar7 = *(undefined8 *)(lVar3 + 0x20);
                    /* try { // try from 02c734c4 to 02d734cf has its CatchHandler @ 02c734ec */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar7,0,0);
      if ((uVar4 & 1) != 0) {
        return iVar5;
      }
                    /* try { // try from 02c734e8 to 02d734eb has its CatchHandler @ 02c7354c */
      lVar3 = *(long *)(param_1 + 0x30);
                    /* catch() { ... } // from try @ 02c734c4 with catch @ 02c734ec
                       try { // try from 02c734ec to 02d73567 has its CatchHandler @ 02c7302c */
      iVar5 = iVar5 + 1;
                    /* catch() { ... } // from try @ 02c734ac with catch @ 02c734f0 */
      iVar6 = *(int *)(param_1 + 0x20) + iVar6;
                    /* catch() { ... } // from try @ 02c73278 with catch @ 02c734f4 */
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c731ac with catch @ 02c734f8 */
  FUN_028c284c();
}


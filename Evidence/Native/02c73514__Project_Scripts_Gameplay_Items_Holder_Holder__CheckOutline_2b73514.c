/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CheckOutline
void _Project_Scripts_Gameplay_Items_Holder_Holder__CheckOutline (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CheckOutline
   void _Project_Scripts_Gameplay_Items_Holder_Holder__CheckOutline
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__CheckOutline_2b73514(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long *plStack_30;
  long lStack_28;
  
                    /* catch() { ... } // from try @ 02c73200 with catch @ 02c73514 */
                    /* catch() { ... } // from try @ 02c731f0 with catch @ 02c73518 */
                    /* catch() { ... } // from try @ 02c731e4 with catch @ 02c7351c */
                    /* catch() { ... } // from try @ 02c731d4 with catch @ 02c73520 */
                    /* catch() { ... } // from try @ 02c73190 with catch @ 02c73524 */
                    /* catch() { ... } // from try @ 02c73180 with catch @ 02c73528 */
                    /* catch() { ... } // from try @ 02c73174 with catch @ 02c7352c */
  if ((bRam000000000646ed2a & 1) == 0) {
                    /* catch() { ... } // from try @ 02c7315c with catch @ 02c73530 */
                    /* catch() { ... } // from try @ 02c73104 with catch @ 02c73534 */
                    /* catch() { ... } // from try @ 02c730f8 with catch @ 02c73538 */
    FUN_028c25b8(PTR_DAT_06073488);
                    /* catch() { ... } // from try @ 02c730c8 with catch @ 02c7353c */
                    /* catch() { ... } // from try @ 02c730c0 with catch @ 02c73540 */
                    /* catch() { ... } // from try @ 02c730d4 with catch @ 02c73544 */
    FUN_028c25b8(PTR_DAT_06073490);
                    /* catch() { ... } // from try @ 02c7337c with catch @ 02c73548 */
                    /* catch() { ... } // from try @ 02c730b4 with catch @ 02c7354c
                       catch() { ... } // from try @ 02c734e8 with catch @ 02c7354c */
                    /* catch() { ... } // from try @ 02c732a0 with catch @ 02c73550 */
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_060734a0);
                    /* try { // try from 02c73568 to 02d7357f has its CatchHandler @ 02c7365c */
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646ed2a = 1;
  }
  plStack_30 = (long *)0x0;
  lStack_28 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 02c73580 to 02d7364b has its CatchHandler @ 02c7302c */
  (**(code **)(*param_1 + 0x3b8))(param_1,*(undefined8 *)(*param_1 + 0x3c0));
  uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanDispatchItem_2b6cc50(param_1);
  if (((uVar4 & 1) != 0) &&
     (uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0
                        (param_1,&lStack_28), (uVar4 & 1) != 0)) {
    if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,lStack_28,*(undefined8 *)PTR_DAT_060734a0);
    puVar2 = PTR_DAT_06073490;
    puVar1 = PTR_DAT_060717b8;
    uStack_38 = uStack_50;
    uStack_40 = uStack_58;
    plStack_30 = plStack_48;
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_40,*(undefined8 *)puVar2), plVar3 = plStack_30,
          (uVar4 & 1) != 0) {
      if (plStack_30 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plStack_30 + 0x758))(plStack_30,10,0,*(undefined8 *)(*plStack_30 + 0x760));
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x98);
      if (lVar5 != 0) {
                    /* try { // try from 02c7364c to 02d7365b has its CatchHandler @ 02c7365c */
        (**(code **)(lVar5 + 0x18))
                  (*(undefined8 *)(lVar5 + 0x40),plVar3,*(undefined8 *)(lVar5 + 0x28));
      }
    }
                    /* catch() { ... } // from try @ 02c73568 with catch @ 02c7365c
                       catch() { ... } // from try @ 02c7364c with catch @ 02c7365c */
                    /* try { // try from 02c73660 to 02d73663 has its CatchHandler @ 02c7366c */
                    /* try { // try from 02c73664 to 02d7366f has its CatchHandler @ 02c7302c */
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_40,*(undefined8 *)PTR_DAT_06073488);
  }
                    /* catch() { ... } // from try @ 02c73660 with catch @ 02c7366c */
  return;
}


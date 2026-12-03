/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$MoveToForeground
void _Project_Scripts_Gameplay_Items_Vehicle__MoveToForeground (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$MoveToForeground
   void _Project_Scripts_Gameplay_Items_Vehicle__MoveToForeground
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__MoveToForeground_2b6776c(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  int *piVar7;
  
  if ((bRam000000000646ecc3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fd90);
    FUN_028c25b8(PTR_DAT_06072260);
    FUN_028c25b8(PTR_DAT_06072268);
    bRam000000000646ecc3 = 1;
  }
                    /* try { // try from 02c677b0 to 02d677bf has its CatchHandler @ 02c677c0 */
  uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(param_1);
  if ((uVar2 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c676cc with catch @ 02c677c0
                       catch() { ... } // from try @ 02c677b0 with catch @ 02c677c0 */
    lVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
                    /* try { // try from 02c677c4 to 02d677c7 has its CatchHandler @ 02c677d0 */
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c677c8 to 02d677d3 has its CatchHandler @ 02c66f24 */
                    /* catch() { ... } // from try @ 02c677c4 with catch @ 02c677d0 */
    uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar3,*(int *)(lVar3 + 0x18) + -1,*(undefined8 *)PTR_DAT_06072268);
    puVar1 = PTR_DAT_0607fd90;
    plVar5 = (long *)thunk_FUN_0287a254(uVar4,*(undefined8 *)PTR_DAT_0607fd90);
    if (plVar5 != (long *)0x0) {
      lVar3 = *plVar5;
      uVar2 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar2 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02c67850;
          }
          uVar2 = uVar2 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar2 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_02c67850:
                    /* WARNING: Could not recover jumptable at 0x02c67860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar5,puVar6[1]);
      return;
    }
  }
  return;
}


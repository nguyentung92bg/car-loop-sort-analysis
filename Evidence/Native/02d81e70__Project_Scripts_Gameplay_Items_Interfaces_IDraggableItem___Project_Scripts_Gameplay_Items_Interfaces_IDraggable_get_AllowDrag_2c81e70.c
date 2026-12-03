/* IL2CPP: _Project.Scripts.Gameplay.Items.Interfaces.IDraggableItem$$_Project.Scripts.Gameplay.Items.Interfaces.IDraggable.get_AllowDrag
bool _Project_Scripts_Gameplay_Items_Interfaces_IDraggableItem___Project_Scripts_Gameplay_Items_Interfaces_IDraggable_get_AllowDrag (_Project_Scripts_Gameplay_Items_Interfaces_IDraggableItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Items.Interfaces.IDraggableItem$$_Project.Scripts.Gameplay.Items.Interfaces.IDraggable.get_AllowDrag
   bool 
   _Project_Scripts_Gameplay_Items_Interfaces_IDraggableItem___Project_Scripts_Gameplay_Items_Interfaces_IDraggable_get_AllowDrag
   (_Project_Scripts_Gameplay_Items_Interfaces_IDraggableItem_o* __this, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Gameplay_Items_Interfaces_IDraggableItem___Project_Scripts_Gameplay_Items_Interfaces_IDraggable_get_AllowDrag_2c81e70
          (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  
                    /* catch() { ... } // from try @ 02d819f4 with catch @ 02d81e70 */
                    /* catch() { ... } // from try @ 02d81d48 with catch @ 02d81e74 */
                    /* catch() { ... } // from try @ 02d81b74 with catch @ 02d81e78 */
                    /* catch() { ... } // from try @ 02d81820 with catch @ 02d81e7c */
                    /* catch() { ... } // from try @ 02d817fc with catch @ 02d81e80 */
                    /* catch() { ... } // from try @ 02d81e48 with catch @ 02d81e84 */
  if ((bRam000000000646f6c4 & 1) == 0) {
                    /* catch() { ... } // from try @ 02d81e44 with catch @ 02d81e88 */
                    /* catch() { ... } // from try @ 02d81e3c with catch @ 02d81e8c */
                    /* catch() { ... } // from try @ 02d81d3c with catch @ 02d81e90 */
    FUN_028c25b8(PTR_DAT_06079b58);
                    /* catch() { ... } // from try @ 02d819fc with catch @ 02d81e94 */
                    /* catch() { ... } // from try @ 02d819d0 with catch @ 02d81e98 */
                    /* catch() { ... } // from try @ 02d81e38 with catch @ 02d81e9c */
    FUN_028c25b8(PTR_DAT_06086d28);
                    /* catch() { ... } // from try @ 02d819b4 with catch @ 02d81ea0 */
                    /* catch() { ... } // from try @ 02d819a4 with catch @ 02d81ea4 */
                    /* catch() { ... } // from try @ 02d81e34 with catch @ 02d81ea8 */
    FUN_028c25b8(PTR_DAT_06072260);
                    /* catch() { ... } // from try @ 02d817a0 with catch @ 02d81eac
                       catch() { ... } // from try @ 02d81e40 with catch @ 02d81eac */
                    /* catch() { ... } // from try @ 02d81840 with catch @ 02d81eb0 */
                    /* catch() { ... } // from try @ 02d81b98 with catch @ 02d81eb4 */
    FUN_028c25b8(PTR_DAT_06072268);
                    /* catch() { ... } // from try @ 02d81b78 with catch @ 02d81eb8 */
                    /* catch() { ... } // from try @ 02d81d14 with catch @ 02d81ebc */
    bRam000000000646f6c4 = 1;
  }
                    /* catch() { ... } // from try @ 02d81e2c with catch @ 02d81ec0 */
  if (param_1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02d817d0 with catch @ 02d81ec4
                       catch() { ... } // from try @ 02d81e4c with catch @ 02d81ec4 */
                    /* catch() { ... } // from try @ 02d81a1c with catch @ 02d81ec8 */
                    /* catch() { ... } // from try @ 02d81bb8 with catch @ 02d81ecc */
                    /* catch() { ... } // from try @ 02d81d04 with catch @ 02d81ed0
                       catch() { ... } // from try @ 02d81e30 with catch @ 02d81ed0 */
                    /* catch() { ... } // from try @ 02d81900 with catch @ 02d81ed4
                       catch() { ... } // from try @ 02d81adc with catch @ 02d81ed4
                       catch() { ... } // from try @ 02d81c78 with catch @ 02d81ed4 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
                    /* try { // try from 02d81eec to 02e81f03 has its CatchHandler @ 02d81f4c */
    if ((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b58))
    {
      if (param_1 != (long *)0x0) {
        uVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(param_1,0);
        if ((uVar3 & 1) != 0) {
          return 1;
        }
        lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1,0);
        if (lVar4 != 0) {
                    /* try { // try from 02d81f3c to 02e81f4b has its CatchHandler @ 02d81f4c */
          if (*(int *)(lVar4 + 0x18) < 1) {
            return 0;
          }
                    /* catch() { ... } // from try @ 02d81eec with catch @ 02d81f4c
                       catch() { ... } // from try @ 02d81f3c with catch @ 02d81f4c */
          lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1,0);
                    /* try { // try from 02d81f50 to 02e81f53 has its CatchHandler @ 02d81f5c */
          if (lVar4 != 0) {
                    /* try { // try from 02d81f54 to 02e81f5f has its CatchHandler @ 02d816ac */
                    /* catch() { ... } // from try @ 02d81f50 with catch @ 02d81f5c */
            uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar4,*(int *)(lVar4 + 0x18) + -1,*(undefined8 *)PTR_DAT_06072268);
            puVar2 = PTR_DAT_06086d28;
            plVar6 = (long *)thunk_FUN_0287a254(uVar5,*(undefined8 *)PTR_DAT_06086d28);
            if (plVar6 == (long *)0x0) {
              return 0;
            }
            lVar4 = *plVar6;
            uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar3 != 0) {
              piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                  puVar7 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
                  goto LAB_02d81fd0;
                }
                uVar3 = uVar3 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar3 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_02d81fd0:
                    /* WARNING: Could not recover jumptable at 0x02d81fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
            return uVar5;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 02d81f04 to 02e81f3b has its CatchHandler @ 02d816ac */
  return 0;
}


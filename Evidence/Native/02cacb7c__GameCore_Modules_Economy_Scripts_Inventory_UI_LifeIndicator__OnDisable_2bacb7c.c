/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$OnDisable
void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnDisable (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$OnDisable
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnDisable
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnDisable_2bacb7c(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646ef6b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a70);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef6b = 1;
  }
  puVar5 = PTR_DAT_06072a70;
  _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnDisable_2bab704(param_1);
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
                    /* try { // try from 02cacbdc to 02dacbe3 has its CatchHandler @ 02cad088 */
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
                    /* try { // try from 02cacbe8 to 02dacbef has its CatchHandler @ 02cad0a0 */
  uVar9 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x58);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02cacbf4 to 02dacbfb has its CatchHandler @ 02cad084 */
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02cacc0c to 02dacc13 has its CatchHandler @ 02cad080 */
  System_Action_ItemID__float____ctor_37a22e8(uVar7,param_1,*(undefined8 *)(*param_1 + 0x280),0);
                    /* try { // try from 02cacc18 to 02dacc1f has its CatchHandler @ 02cad038 */
  lVar6 = System_Delegate__Remove_4ef969c(uVar9,uVar7,0);
  if (lVar6 == 0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x58);
    *plVar10 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x58);
    *plVar10 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* try { // try from 02cacc94 to 02dacc9f has its CatchHandler @ 02cad004 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
                    /* try { // try from 02cacc7c to 02dacc83 has its CatchHandler @ 02cad008 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


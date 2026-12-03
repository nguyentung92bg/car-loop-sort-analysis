/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$.ctor
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___ctor (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$.ctor
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___ctor
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___ctor_2ba4ea0(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar4 = PTR_DAT_060717b8;
                    /* try { // try from 02ca4eac to 02da4ec3 has its CatchHandler @ 02ca4fa0 */
                    /* try { // try from 02ca4ec4 to 02da4f8f has its CatchHandler @ 02ca484c */
  if ((bRam000000000646ef84 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a40);
    FUN_028c25b8(PTR_DAT_060730e0);
    FUN_028c25b8(PTR_DAT_06081178);
    FUN_028c25b8(PTR_DAT_06081180);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef84 = 1;
  }
  puVar6 = PTR_DAT_06081178;
  puVar5 = PTR_DAT_060730e0;
  System_Object___ctor_4ef61b4(param_1,0);
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_Int32Enum____ctor_3688300(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar10,uVar8,0);
  if (lVar7 == 0) {
                    /* try { // try from 02ca4fc0 to 02da50bb has its CatchHandler @ 02ca4fc0
                       catch() { ... } // from try @ 02ca4fc0 with catch @ 02ca4fc0
                       catch() { ... } // from try @ 02ca5734 with catch @ 02ca4fc0
                       catch() { ... } // from try @ 02ca5888 with catch @ 02ca4fc0
                       catch() { ... } // from try @ 02ca5950 with catch @ 02ca4fc0
                       catch() { ... } // from try @ 02ca5a34 with catch @ 02ca4fc0 */
    lVar9 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
                    /* try { // try from 02ca4f90 to 02da4f9f has its CatchHandler @ 02ca4fa0 */
    if (lVar9 == 0) goto LAB_02ca50c0;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar11 = lVar9;
                    /* catch() { ... } // from try @ 02ca4eac with catch @ 02ca4fa0
                       catch() { ... } // from try @ 02ca4f90 with catch @ 02ca4fa0 */
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 02ca4fa4 to 02da4fa7 has its CatchHandler @ 02ca4fb0 */
                    /* try { // try from 02ca4fa8 to 02da4fb3 has its CatchHandler @ 02ca484c */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
                    /* catch() { ... } // from try @ 02ca4fa4 with catch @ 02ca4fb0 */
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  puVar6 = PTR_DAT_06081180;
  puVar5 = PTR_DAT_06072a40;
  puVar4 = PTR_DAT_06070fe0;
  thunk_FUN_028d9024(plVar11,lVar9);
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x60);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_ItemID____ctor_3688864(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x60);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x60);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
LAB_02ca50c0:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


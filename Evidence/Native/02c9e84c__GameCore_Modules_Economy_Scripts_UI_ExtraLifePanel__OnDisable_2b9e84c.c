/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$OnDisable
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnDisable (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x03985e10) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$OnDisable
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnDisable
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnDisable_2b9e84c(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06070fe0;
                    /* try { // try from 02c9e868 to 02d9e94f has its CatchHandler @ 02c9e868
                       catch() { ... } // from try @ 02c9e868 with catch @ 02c9e868
                       catch() { ... } // from try @ 02c9ed74 with catch @ 02c9e868
                       catch() { ... } // from try @ 02c9eea8 with catch @ 02c9e868
                       catch() { ... } // from try @ 02c9ef28 with catch @ 02c9e868
                       catch() { ... } // from try @ 02c9f00c with catch @ 02c9e868 */
  if ((bRam000000000646eec6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a40);
    FUN_028c25b8(PTR_DAT_06072a70);
    FUN_028c25b8(PTR_DAT_06080e80);
    FUN_028c25b8(PTR_DAT_06080e88);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646eec6 = 1;
  }
  puVar4 = PTR_DAT_06080e88;
  puVar3 = PTR_DAT_06072a70;
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  uVar9 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x58);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Action_ItemID__float____ctor_37a22e8(uVar6,param_1,*(undefined8 *)puVar4,0);
  lVar5 = System_Delegate__Remove_4ef969c(uVar9,uVar6,0);
  if (lVar5 == 0) {
                    /* try { // try from 02c9e950 to 02d9e953 has its CatchHandler @ 02c9eef4 */
    lVar7 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x58);
    *plVar10 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar3;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) goto LAB_02c9ea20;
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x58);
    *plVar10 = lVar7;
    uVar6 = *(undefined8 *)puVar3;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) goto LAB_02c9ea2c;
  }
  puVar4 = PTR_DAT_06080e80;
  puVar3 = PTR_DAT_06072a40;
                    /* try { // try from 02c9e970 to 02d9e977 has its CatchHandler @ 02c9eed8 */
  thunk_FUN_028d9024(plVar10,lVar7);
                    /* try { // try from 02c9e984 to 02d9e98b has its CatchHandler @ 02c9eec4 */
  uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x60);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Action_ItemID____ctor_3688864(uVar6,param_1,*(undefined8 *)puVar4,0);
                    /* try { // try from 02c9e9a0 to 02d9e9a3 has its CatchHandler @ 02c9eeb0 */
                    /* try { // try from 02c9e9a8 to 02d9e9b3 has its CatchHandler @ 02c9eec0 */
  lVar5 = System_Delegate__Remove_4ef969c(uVar9,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x60);
    *plVar10 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar3;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
LAB_02c9ea20:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
                    /* try { // try from 02c9e9c8 to 02d9ea7b has its CatchHandler @ 02c9eedc */
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x60);
    *plVar10 = lVar7;
    uVar6 = *(undefined8 *)puVar3;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
LAB_02c9ea2c:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar10,lVar7);
  if ((bRam000000000646eed4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e90);
    bRam000000000646eed4 = 1;
  }
  lVar5 = *(long *)(param_1 + 0xd0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)PTR_DAT_06080e90;
  if ((bRam0000000006471ed2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071438);
    bRam0000000006471ed2 = 1;
  }
  puVar2 = PTR_DAT_06071438;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(long *)(lVar5 + 0x58) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,*(long *)(lVar5 + 0x58),
               *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x88));
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    while( true ) {
      uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_50,
                         *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0xa8));
      if ((uVar8 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_50,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0xb0));
        lVar5 = *(long *)(lVar5 + 0x58);
        if (lVar5 != 0) {
          iVar1 = *(int *)(lVar5 + 0x18);
          *(undefined4 *)(lVar5 + 0x18) = 0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (0 < iVar1) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
          }
        }
        return;
      }
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) break;
      _GameCore_Scripts_Pooling_PoolFactory__ResetObject_290c46c
                (**(long **)(*(long *)puVar2 + 0xb8),uStack_58,1,0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


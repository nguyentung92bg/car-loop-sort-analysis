/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$Finalize
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__Finalize (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$Finalize
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__Finalize
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__Finalize_2badeb8(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646ef85 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a40);
    FUN_028c25b8(PTR_DAT_060730e0);
    FUN_028c25b8(PTR_DAT_06081178);
    FUN_028c25b8(PTR_DAT_06081180);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef85 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_060730e0;
  uVar6 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x18);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060730e0);
  System_Action_Int32Enum____ctor_3688300(uVar4,param_1,*(undefined8 *)PTR_DAT_06081178,0);
  lVar3 = System_Delegate__Remove_4ef969c(uVar6,uVar4,0);
  if (lVar3 == 0) {
    lVar5 = 0;
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar7 = 0;
  }
  else {
    uVar4 = *(undefined8 *)puVar2;
    lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,uVar4);
    }
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar7 = lVar5;
    uVar4 = *(undefined8 *)puVar2;
    lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,uVar4);
    }
  }
  thunk_FUN_028d9024(plVar7,lVar5);
  puVar1 = PTR_DAT_06070fe0;
  lVar3 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06072a40;
  uVar6 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x60);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a40);
  System_Action_ItemID____ctor_3688864(uVar4,param_1,*(undefined8 *)PTR_DAT_06081180,0);
  lVar3 = System_Delegate__Remove_4ef969c(uVar6,uVar4,0);
  if (lVar3 == 0) {
    lVar5 = 0;
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
    *plVar7 = 0;
  }
  else {
    uVar4 = *(undefined8 *)puVar2;
    lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,uVar4);
    }
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
    *plVar7 = lVar5;
    uVar4 = *(undefined8 *)puVar2;
    lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,uVar4);
    }
  }
  thunk_FUN_028d9024(plVar7,lVar5);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_1;
  return auVar8;
}


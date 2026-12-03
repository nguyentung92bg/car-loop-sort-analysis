/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateInitializer$$RegisterToLockedHolders
void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__RegisterToLockedHolders (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* unlocker, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029cd178) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateInitializer$$RegisterToLockedHolders
   void 
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__RegisterToLockedHolders
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* unlocker, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__RegisterToLockedHolders_28ccdf4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lStack_38;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d5c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_060715f8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071618);
    FUN_028c25b8(PTR_DAT_060715c0);
    bRam000000000646d5c1 = 1;
  }
  puVar2 = PTR_DAT_060715c0;
  lStack_38 = 0;
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 != 0)) &&
     (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)) {
    lVar10 = *(long *)(lVar7 + 0x30);
    lVar7 = *(long *)PTR_DAT_060715c0;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (lVar11 == 0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar7 + 0xb8);
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029cd334 with catch @ 029ccf28
                        */
      System_Predicate_object____ctor_3873ed0(lVar11,uVar12,*(undefined8 *)PTR_DAT_06071618,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
      *plVar5 = lVar11;
      thunk_FUN_028d9024(plVar5,lVar11);
    }
                    /* try { // try from 029ccf54 to 02accf5b has its CatchHandler @ 029cd3e0 */
    if ((lVar10 != 0) &&
       (plVar5 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar10,lVar11,*(undefined8 *)PTR_DAT_060715f0),
       plVar5 != (long *)0x0)) {
      lVar7 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
                    /* try { // try from 029ccf8c to 02accf9b has its CatchHandler @ 029cd3d8 */
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06071600) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_029ccfc0;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06071600,0);
LAB_029ccfc0:
      puVar1 = PTR_DAT_0606da20;
      plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
      puVar4 = PTR_DAT_06071608;
      puVar3 = PTR_DAT_060715f8;
      puVar2 = PTR_DAT_0606e130;
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar7 = *plVar5;
                    /* try { // try from 029ccff8 to 02acd013 has its CatchHandler @ 029cd398 */
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_029cd040;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_029cd040:
                    /* try { // try from 029cd048 to 02acd053 has its CatchHandler @ 029cd3d4 */
        uVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar8 & 1) == 0) {
          if (plVar5 == (long *)0x0) {
            return;
          }
          lVar7 = *plVar5;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 == 0) goto LAB_029cd120;
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          goto LAB_029cd108;
        }
        lVar7 = *plVar5;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar4) {
              puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_029cd09c;
            }
                    /* try { // try from 029cd074 to 02acd083 has its CatchHandler @ 029cd3bc */
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar4,0);
LAB_029cd09c:
        lVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object__315e2f0
                          (lVar7,&lStack_38,*(undefined8 *)puVar3);
        if ((uVar8 & 1) != 0) {
          if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 029cd0d0 to 02acd0d7 has its CatchHandler @ 029cd3b8 */
          if (*(int *)(param_1 + 0x38) == *(int *)(lStack_38 + 0x38)) {
                    /* try { // try from 029cd0d8 to 02acd0f3 has its CatchHandler @ 029cd3a4 */
            _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__RegisterUnlocker_28cd238
                      (lStack_38,param_1);
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar8 = uVar8 - 1;
                    /* try { // try from 029cd118 to 02acd11f has its CatchHandler @ 029cd3dc */
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_029cd108:
    if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
      puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_029cd13c;
    }
  }
LAB_029cd120:
                    /* try { // try from 029cd128 to 02acd153 has its CatchHandler @ 029cd3e8 */
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_029cd13c:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
  return;
}


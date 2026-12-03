/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$.ctor
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController___ctor (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$.ctor
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController___ctor
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController___ctor_2bf2e24
          (ulong param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  puVar4 = PTR_DAT_06082588;
  puVar3 = PTR_DAT_06082580;
  puVar2 = PTR_DAT_06082578;
  if ((bRam000000000646f163 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082590);
    FUN_028c25b8(PTR_DAT_06082598);
    FUN_028c25b8(PTR_DAT_060825a0);
    FUN_028c25b8(PTR_DAT_060825a8);
    FUN_028c25b8(PTR_DAT_060825b0);
    FUN_028c25b8(PTR_DAT_06082580);
    FUN_028c25b8(PTR_DAT_06082578);
    FUN_028c25b8(PTR_DAT_0607a238);
    FUN_028c25b8(PTR_DAT_06082588);
    FUN_028c25b8(PTR_DAT_060825b8);
    FUN_028c25b8(PTR_DAT_060825c0);
    bRam000000000646f163 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar5,*(undefined8 *)puVar3);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle___ctor_2a1e9bc(uVar6,0);
  puVar2 = PTR_DAT_060825b0;
  if (lVar5 != 0) {
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)PTR_DAT_060825b0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    puVar3 = PTR_DAT_06082590;
    if (lVar8 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
        *puVar7 = uVar6;
        thunk_FUN_028d9024(puVar7,uVar6);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity___ctor_2b5bf5c
                (uVar6,0);
      lVar8 = *(long *)(lVar5 + 0x10);
      lVar9 = *(long *)puVar2;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      puVar3 = PTR_DAT_060825c0;
      if (lVar8 != 0) {
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
          *puVar7 = uVar6;
          thunk_FUN_028d9024(puVar7,uVar6);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo___ctor_2a1e71c(uVar6,0);
        lVar8 = *(long *)(lVar5 + 0x10);
        lVar9 = *(long *)puVar2;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        puVar3 = PTR_DAT_06082598;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *puVar7 = uVar6;
            thunk_FUN_028d9024(puVar7,uVar6);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                      );
          }
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder___ctor_2b5b8d4
                    (uVar6,0);
          lVar8 = *(long *)(lVar5 + 0x10);
          lVar9 = *(long *)puVar2;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          puVar3 = PTR_DAT_0607a238;
          if (lVar8 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
              *puVar7 = uVar6;
              thunk_FUN_028d9024(puVar7,uVar6);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar5,uVar6,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___ctor_2a28878
                      (uVar6,0);
            lVar8 = *(long *)(lVar5 + 0x10);
            lVar9 = *(long *)puVar2;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            puVar4 = PTR_DAT_060825b8;
            puVar3 = PTR_DAT_060825a8;
            puVar2 = PTR_DAT_060825a0;
            if (lVar8 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *puVar7 = uVar6;
                thunk_FUN_028d9024(puVar7,uVar6);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar5,uVar6,
                           *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              *(long *)(param_1 + 0x28) = lVar5;
              thunk_FUN_028d9024((long *)(param_1 + 0x28),lVar5);
              uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
              System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar6,*(undefined8 *)puVar2)
              ;
              *(undefined8 *)(param_1 + 0x38) = uVar6;
              thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar6);
              puVar2 = PTR_DAT_0606d8f8;
              uVar6 = *(undefined8 *)puVar4;
              if ((bRam0000000006480630 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606d8f8,0);
                bRam0000000006480630 = 1;
              }
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              auVar10._8_8_ = 0;
              auVar10._0_8_ = param_1;
              return auVar10;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$.ctor
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState___ctor (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t stateType, _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02def4c0) */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$.ctor
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState___ctor
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t stateType,
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o*
   other, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState___ctor_2cef0fc
               (long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long alStack_48 [2];
  
  _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8();
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(undefined4 *)(param_4 + 0x38);
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646fa32 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_060892b8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060892c0);
    FUN_028c25b8(PTR_DAT_060892c8);
    bRam000000000646fa32 = 1;
  }
  puVar3 = PTR_DAT_060892c8;
  alStack_48[0] = 0;
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar8 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar8 != 0)) &&
     (lVar8 = *(long *)(lVar8 + 0x40), lVar8 != 0)) {
    lVar11 = *(long *)(lVar8 + 0x30);
    lVar8 = *(long *)PTR_DAT_060892c8;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar3;
    }
    lVar12 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar12 == 0) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      uVar13 = **(undefined8 **)(lVar8 + 0xb8);
      lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
      System_Predicate_object____ctor_3873ed0(lVar12,uVar13,*(undefined8 *)PTR_DAT_060892c0,0);
      plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
      *plVar6 = lVar12;
      thunk_FUN_028d9024(plVar6,lVar12);
    }
    if ((lVar11 != 0) &&
       (plVar6 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar11,lVar12,*(undefined8 *)PTR_DAT_060715f0),
       plVar6 != (long *)0x0)) {
      lVar8 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06071600) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02def308;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071600,0);
LAB_02def308:
      puVar2 = PTR_DAT_0606da20;
      plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
      puVar5 = PTR_DAT_060892b8;
      puVar4 = PTR_DAT_06071608;
      puVar3 = PTR_DAT_0606e130;
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar8 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02def38c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02def38c:
        uVar9 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if ((uVar9 & 1) == 0) {
          if (plVar6 == (long *)0x0) {
            return;
          }
          lVar8 = *plVar6;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 == 0) goto LAB_02def46c;
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto LAB_02def454;
        }
        lVar8 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar4) {
              puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02def3e8;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,0);
LAB_02def3e8:
        lVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object__315e2f0
                          (lVar8,alStack_48,*(undefined8 *)puVar5);
        if ((uVar9 & 1) != 0) {
          if (alStack_48[0] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(int *)(param_1 + 0x38) == *(int *)(alStack_48[0] + 0x38)) {
            *(long *)(param_1 + 0x40) = alStack_48[0];
            thunk_FUN_028d9024((long *)(param_1 + 0x40),alStack_48[0]);
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_02def454:
    if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
      puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_02def488;
    }
  }
LAB_02def46c:
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_02def488:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
  return;
}


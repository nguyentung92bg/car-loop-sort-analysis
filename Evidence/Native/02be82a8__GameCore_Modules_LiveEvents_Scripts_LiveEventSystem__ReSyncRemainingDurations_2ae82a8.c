/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ReSyncRemainingDurations
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ReSyncRemainingDurations (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t syncMode, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02be8518) */
/* WARNING: Removing unreachable block (ram,0x02be8570) */
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ReSyncRemainingDurations
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ReSyncRemainingDurations
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t syncMode, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ReSyncRemainingDurations_2ae82a8
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e86d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0607d4d8);
    FUN_028c25b8(PTR_DAT_0607d4e0);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e86d = 1;
  }
  if (param_2 != 2) {
                    /* try { // try from 02be8558 to 02ce857b has its CatchHandler @ 02be88c8 */
    return;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_NonPassiveEvents_2ae5530
                             (param_1);
  if (plVar4 != (long *)0x0) {
    lVar8 = *plVar4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607d4d8) {
          puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02be8378;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607d4d8,0);
LAB_02be8378:
    plVar4 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    puVar2 = PTR_DAT_0607d4e0;
    puVar1 = PTR_DAT_0606e130;
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar8 = *plVar4;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02be83e8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_02be83e8:
      uVar9 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if ((uVar9 & 1) == 0) {
        if (plVar4 == (long *)0x0) goto LAB_02be850c;
        lVar8 = *plVar4;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 02be84c0 to 02ce8517 has its CatchHandler @ 02be88c0 */
        if (uVar9 == 0) goto LAB_02be84e4;
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        goto LAB_02be84cc;
      }
      lVar8 = *plVar4;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02be8444;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
                    /* try { // try from 02be8434 to 02ce843f has its CatchHandler @ 02be88d4 */
LAB_02be8444:
      plVar6 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar3 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
                    /* try { // try from 02be8478 to 02ce8483 has its CatchHandler @ 02be88d8 */
      if ((iVar3 == 2) &&
         (uVar9 = (**(code **)(*plVar6 + 0x308))(plVar6,*(undefined8 *)(*plVar6 + 0x310)),
         (uVar9 & 1) == 0)) {
        (**(code **)(*plVar6 + 0x488))(plVar6,*(undefined8 *)(*plVar6 + 0x490));
      }
    } while( true );
  }
  goto LAB_02be8568;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_02be84cc:
    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_02be8500;
    }
  }
LAB_02be84e4:
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606da20,0);
LAB_02be8500:
  (*(code *)*puVar5)(plVar4,puVar5[1]);
LAB_02be850c:
                    /* try { // try from 02be8530 to 02ce854b has its CatchHandler @ 02be88d8 */
  if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) != 0) {
    uVar7 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                      (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
    puVar1 = PTR_DAT_060727c8;
    if ((bRam000000000646e85b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073ae0);
      FUN_028c25b8(PTR_DAT_060727c8);
      bRam000000000646e85b = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar9 & 1) != 0) {
      lVar8 = *(long *)(param_1 + 0x58);
      uStack_40 = 0;
      uStack_38 = 0;
      System_Nullable_DateTime____ctor_37d2ecc(&uStack_40,uVar7,*(undefined8 *)PTR_DAT_06073ae0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar8 + 0x18) = uStack_38;
      *(undefined8 *)(lVar8 + 0x10) = uStack_40;
    }
    return;
  }
LAB_02be8568:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


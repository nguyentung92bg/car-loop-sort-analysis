/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CacheCurrentProgress
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CacheCurrentProgress (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CacheCurrentProgress
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CacheCurrentProgress
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CacheCurrentProgress_2a57608
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000646e3ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e3ec = 1;
  }
  if ((bRam000000000646e3ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3ae = 1;
  }
  puVar3 = PTR_DAT_060743f8;
  puVar1 = PTR_DAT_0606d978;
  plVar10 = *(long **)(param_1 + 0x20);
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 4) * 0x10 + 0x138);
          goto LAB_02b576e0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,4);
LAB_02b576e0:
    uVar5 = (*(code *)*puVar6)(plVar10,puVar6[1]);
    uStack_38 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_38,uVar5,*(undefined8 *)puVar1);
    uVar4 = uStack_38;
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 7) * 0x10 + 0x138);
          goto LAB_02b57754;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,7);
LAB_02b57754:
    (*(code *)*puVar6)(plVar10,uVar4,puVar6[1]);
    if ((bRam000000000646e3ae & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074a48);
      bRam000000000646e3ae = 1;
    }
    plVar10 = *(long **)(param_1 + 0x20);
    if (plVar10 != (long *)0x0) {
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02b577d4;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_02b577d4:
      puVar2 = PTR_DAT_06072460;
      uVar5 = (*(code *)*puVar6)(plVar10,puVar6[1]);
      uStack_48 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_48,uVar5,*(undefined8 *)puVar1);
      uVar4 = uStack_48;
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
            goto LAB_02b57850;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,3);
LAB_02b57850:
      (*(code *)*puVar6)(plVar10,uVar4,puVar6[1]);
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                  (**(long **)(*(long *)puVar2 + 0xb8),0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


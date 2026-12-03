/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CacheProgress
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CacheProgress (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CacheProgress
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CacheProgress
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CacheProgress_2a57894
               (long param_1,undefined4 param_2)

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
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e3ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e3ed = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  if ((bRam000000000646e3ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3ae = 1;
  }
  plVar10 = *(long **)(param_1 + 0x20);
  uStack_48 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_48,param_2,*(undefined8 *)puVar1);
  uVar4 = uStack_48;
  puVar3 = PTR_DAT_060743f8;
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 7) * 0x10 + 0x138);
          goto LAB_02b57994;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,7);
LAB_02b57994:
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
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074a58) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
            goto LAB_02b57a20;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074a58,0xd);
LAB_02b57a20:
      puVar2 = PTR_DAT_06072460;
      uVar5 = (*(code *)*puVar6)(plVar10,param_2,puVar6[1]);
      uStack_50 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_50,uVar5,*(undefined8 *)puVar1);
      uVar4 = uStack_50;
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
            goto LAB_02b57aa0;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,3);
LAB_02b57aa0:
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


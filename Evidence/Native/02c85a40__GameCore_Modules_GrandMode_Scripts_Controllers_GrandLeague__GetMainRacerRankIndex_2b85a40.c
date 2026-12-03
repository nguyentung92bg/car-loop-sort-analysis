/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetMainRacerRankIndex
int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetMainRacerRankIndex (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x036b408c) */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetMainRacerRankIndex
   int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetMainRacerRankIndex
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetMainRacerRankIndex_2b85a40
                (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  puVar2 = PTR_DAT_06080298;
  if ((bRam000000000646edf2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060745c0);
    FUN_028c25b8(PTR_DAT_060745e8);
    FUN_028c25b8(PTR_DAT_060804f8);
    FUN_028c25b8(PTR_DAT_06080298);
    bRam000000000646edf2 = 1;
  }
  lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8(param_1);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
    lVar6 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar7 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
      lVar6 = *(long *)puVar2;
    }
    uVar8 = **(undefined8 **)(lVar6 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060745e8);
    System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_060804f8,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar7;
    thunk_FUN_028d9024(plVar4,lVar7);
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(lVar3 + 0x18);
  if ((iVar1 < 0) || (*(int *)(lVar3 + 0x18) - iVar1 < 0)) {
    System_ThrowHelper__ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count_4ed46b8(0);
  }
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0);
  }
  if (0 < iVar1) {
    uVar9 = 0;
    do {
      lVar6 = *(long *)(lVar3 + 0x10);
      if (lVar6 == 0) {
LAB_036b412c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar6 + 0x18) <= (uint)uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar7 == 0) goto LAB_036b412c;
      uVar5 = (**(code **)(lVar7 + 0x18))
                        (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar6 + uVar9 * 8 + 0x20),
                         *(undefined8 *)(lVar7 + 0x28));
      if ((uVar5 & 1) != 0) goto LAB_036b4118;
      uVar9 = uVar9 + 1;
    } while ((long)iVar1 != uVar9);
  }
  uVar9 = 0xffffffff;
LAB_036b4118:
  return uVar9 & 0xffffffff;
}


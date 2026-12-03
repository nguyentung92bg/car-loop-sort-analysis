/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopForcedClaim
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopForcedClaim (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_Collections_Generic_List_int__o* stageIndexes, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopForcedClaim
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopForcedClaim
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   System_Collections_Generic_List_int__o* stageIndexes, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopForcedClaim_2947770
               (undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar3 = PTR_DAT_06074a98;
  if ((bRam000000000646da52 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_0606eda8);
    FUN_028c25b8(PTR_DAT_0606edb0);
    FUN_028c25b8(PTR_DAT_0606edb8);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_0606edc0);
    FUN_028c25b8(PTR_DAT_06074aa0);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06074aa8);
    FUN_028c25b8(PTR_DAT_06074a98);
    FUN_028c25b8(PTR_DAT_06074ab0 /* "_forced_claim" */);
    bRam000000000646da52 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass241_0___ctor_295d5ac
            (lVar9,0);
  puVar3 = PTR_DAT_06074aa0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
    System_Collections_Generic_List_int____ctor_358ad58(lVar10,uVar1,*(undefined8 *)puVar3);
    puVar8 = PTR_DAT_06074aa8;
    puVar7 = PTR_DAT_06074288;
    puVar6 = PTR_DAT_0606f920;
    puVar5 = PTR_DAT_0606edc0;
    puVar4 = PTR_DAT_0606edb0;
    puVar3 = PTR_DAT_0606eda8;
    if (lVar9 != 0) {
      plVar15 = (long *)(lVar9 + 0x10);
      *plVar15 = lVar10;
      thunk_FUN_028d9024(plVar15,lVar10);
      System_Collections_Generic_List_int___GetEnumerator_358c0b0
                (&uStack_98,param_2,*(undefined8 *)puVar5);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uStack_70 = uStack_88;
      while( true ) {
        uVar11 = System_Collections_Generic_List_Enumerator_int___MoveNext_48395cc
                           (&uStack_80,*(undefined8 *)puVar4);
        if ((uVar11 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_int___Dispose_48395c8
                    (&uStack_80,*(undefined8 *)puVar3);
          uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
          System_Action_object____ctor_3688f8c(uVar12,lVar9,*(undefined8 *)puVar8,0);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoop_2946d08
                    (param_1,*(undefined8 *)PTR_DAT_06074ab0 /* "_forced_claim" */,1,uVar12);
          return;
        }
        lVar10 = *plVar15;
        if (lVar10 == 0) break;
        lVar13 = *(long *)(lVar10 + 0x10);
        lVar14 = *(long *)puVar6;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar10 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar2 + 1;
          *(int *)(lVar13 + (long)(int)uVar2 * 4 + 0x20) = (int)uStack_70 + 1;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize_358b53c
                    (lVar10,(int)uStack_70 + 1,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


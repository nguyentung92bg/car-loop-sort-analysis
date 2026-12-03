/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* finishReason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o*
   finishReason, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopFinished_2947364
               (long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  long *plVar17;
  long *plVar18;
  int iVar19;
  int iStack_64;
  
  puVar2 = PTR_DAT_06074a80;
  if ((bRam000000000646da51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073f20);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06074a30);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06074a88);
    FUN_028c25b8(PTR_DAT_06074a80);
    FUN_028c25b8(PTR_DAT_060746d0 /* "_finished" */);
    FUN_028c25b8(PTR_DAT_06074a90 /* "Chest" */);
    bRam000000000646da51 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass240_0___ctor_295d364
            (lVar7,0);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),param_2);
    puVar2 = PTR_DAT_06073f20;
    if (*(long *)(param_1 + 0x68) != 0) {
      lVar8 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_06074a30);
      plVar17 = (long *)(lVar7 + 0x20);
      *plVar17 = lVar8;
      thunk_FUN_028d9024(plVar17,lVar8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      Newtonsoft_Json_Linq_JObject___ctor_4f9639c(lVar8,0);
      plVar18 = (long *)(lVar7 + 0x18);
      *plVar18 = lVar8;
      thunk_FUN_028d9024(plVar18,lVar8);
      puVar5 = PTR_DAT_06074a90 /* "Chest" */;
      puVar4 = PTR_DAT_06074a58;
      puVar3 = PTR_DAT_06073f28;
      puVar2 = PTR_DAT_060711c8;
      lVar8 = *plVar17;
      if (lVar8 != 0) {
        iVar19 = 0;
        while (plVar9 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_StageData_2a5258c
                                          (lVar8,0), plVar9 != (long *)0x0) {
          lVar14 = *plVar9;
          lVar8 = *(long *)puVar4;
          uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar8) {
                puVar10 = (undefined8 *)(lVar14 + (long)(*piVar16 + 3) * 0x10 + 0x138);
                goto LAB_02a4754c;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,3);
LAB_02a4754c:
          iVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          if (iVar6 <= iVar19) {
            uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074288);
            System_Action_object____ctor_3688f8c(uVar12,lVar7,*(undefined8 *)PTR_DAT_06074a88,0);
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoop_2946d08
                      (param_1,*(undefined8 *)PTR_DAT_060746d0 /* "_finished" */,1,uVar12);
            return;
          }
          lVar8 = *plVar18;
          plVar9 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
          if (plVar9 == (long *)0x0) break;
          lVar14 = *(long *)puVar5;
          if (lVar14 == 0) {
            lVar14 = 0;
          }
          else {
            lVar14 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar9 + 0x40));
            if (lVar14 == 0) goto LAB_02a47764;
            lVar14 = *(long *)puVar5;
          }
          if ((int)plVar9[3] == 0) {
LAB_02a47760:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar9[4] = lVar14;
          thunk_FUN_028d9024();
          iStack_64 = iVar19 + 1;
          lVar14 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_64);
          if ((lVar14 != 0) &&
             (lVar11 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_02a47764:
            uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar12,0);
          }
          if (*(uint *)(plVar9 + 3) < 2) goto LAB_02a47760;
          plVar9[5] = lVar14;
          thunk_FUN_028d9024(plVar9 + 5,lVar14);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                             (plVar9,0);
          if ((*plVar17 == 0) ||
             (plVar9 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_StageData_2a5258c
                                         (*plVar17,0), plVar9 == (long *)0x0)) break;
          lVar11 = *plVar9;
          lVar14 = *(long *)puVar4;
          uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar14) {
                puVar10 = (undefined8 *)(lVar11 + (long)(*piVar16 + 5) * 0x10 + 0x138);
                goto LAB_02a47698;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar14,5);
LAB_02a47698:
          lVar14 = (*(code *)*puVar10)(plVar9,iVar19,puVar10[1]);
          if (lVar14 == 0) break;
          uVar1 = *(undefined1 *)(lVar14 + 0x20);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar3);
          }
          uVar13 = Newtonsoft_Json_Linq_JToken__op_Implicit_4fa1914(uVar1,0);
          if (lVar8 == 0) break;
          Newtonsoft_Json_Linq_JObject__set_Item_4f983a0(lVar8,uVar12,uVar13,0);
          lVar8 = *plVar17;
          iVar19 = iVar19 + 1;
          if (lVar8 == 0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


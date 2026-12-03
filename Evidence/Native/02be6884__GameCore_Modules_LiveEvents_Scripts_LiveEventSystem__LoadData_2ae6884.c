/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$LoadData
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__LoadData (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$LoadData
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__LoadData
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__LoadData_2ae6884(long param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined4 auStack_98 [2];
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_58;
  
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem___LoadData_g__ReadPlayerPref_25_0_2ae68ac();
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToLoadEvents_2ae69ec(param_1);
  *(undefined1 *)(param_1 + 0x70) = 1;
  if ((bRam000000000646e872 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d498);
    FUN_028c25b8(PTR_DAT_0607d4a0);
    FUN_028c25b8(PTR_DAT_0607d4a8);
    FUN_028c25b8(PTR_DAT_0607d4b0);
    FUN_028c25b8(PTR_DAT_0607ca38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0607d4b8);
    FUN_028c25b8(PTR_DAT_0607d508);
    FUN_028c25b8(PTR_DAT_0607d510);
    FUN_028c25b8(PTR_DAT_0607d518);
    bRam000000000646e872 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  uStack_58 = 0;
  if (((*(char *)(param_1 + 0x72) == '\0') && (*(char *)(param_1 + 0x70) != '\0')) &&
     (*(char *)(param_1 + 0x71) != '\0')) {
    *(undefined1 *)(param_1 + 0x72) = 1;
    if (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8) == 0) {
LAB_02be8e8c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(**(long **)(*(long *)PTR_DAT_06071038 + 0xb8) + 0x28) == 2) {
      if ((*(long *)(param_1 + 0x40) == 0) ||
         (lVar10 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Values_46f7854
                             (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d498),
         lVar10 == 0)) goto LAB_02be8e8c;
      System_Collections_Generic_Dictionary_ValueCollection_Int32Enum__object___GetEnumerator_3c58ce4
                (auStack_98,lVar10,*(undefined8 *)PTR_DAT_0607d4b8);
      puVar7 = PTR_DAT_0607d518;
      puVar6 = PTR_DAT_0607d510;
      puVar5 = PTR_DAT_0607d508;
      puVar4 = PTR_DAT_0607d4a8;
      puVar3 = PTR_DAT_0607ca38;
      puVar2 = PTR_DAT_0606d8f8;
      uStack_78 = uStack_90;
      plStack_70 = plStack_88;
      bVar1 = false;
      while (uVar11 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___MoveNext_48a71ec
                                (&uStack_80,*(undefined8 *)puVar4), plVar8 = plStack_70,
            (uVar11 & 1) != 0) {
        if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar9 = (**(code **)(*plStack_70 + 0x198))(plStack_70,*(undefined8 *)(*plStack_70 + 0x1a0));
        if (iVar9 != 0) {
          lVar10 = (**(code **)(*plVar8 + 0x388))(plVar8,*(undefined8 *)(*plVar8 + 0x390));
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar11 = UnityEngine_Object__op_Implicit_586c418(lVar10,0);
          if ((uVar11 & 1) != 0) {
            uVar11 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilled_2ae8914
                               (param_1,lVar10);
            if ((uVar11 & 1) == 0) {
              uVar11 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetHotSwapConfig_2ae8f4c
                                 (param_1,lVar10,&uStack_58);
              if ((uVar11 & 1) != 0) {
                uVar11 = (**(code **)(*plVar8 + 0x3b8))(plVar8,*(undefined8 *)(*plVar8 + 0x3c0));
                if ((uVar11 & 1) == 0) {
                  auStack_98[0] =
                       (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
                  uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar3,auStack_98);
                  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c(uVar12,uVar12);
                  }
                  uVar12 = System_String__Format_4d385c0
                                     (*(undefined8 *)puVar6,uVar12,*(undefined8 *)(lVar10 + 0x18),0)
                  ;
                  uVar12 = System_String__Concat_4d2ec84(uVar12,*(undefined8 *)puVar7,0);
                  _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d187f4
                            (*(undefined8 *)puVar5,uVar12,0,0);
                }
                else {
                  bVar1 = true;
                  (**(code **)(*plVar8 + 0x3c8))(plVar8,uStack_58,*(undefined8 *)(*plVar8 + 0x3d0));
                }
              }
            }
            else {
              bVar1 = true;
              _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEvent_2ae8b0c(uVar11,plVar8)
              ;
            }
          }
        }
      }
      System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___Dispose_48a71e8
                (&uStack_80,*(undefined8 *)PTR_DAT_0607d4a0);
      if (bVar1) {
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4(param_1);
      }
    }
  }
  return;
}


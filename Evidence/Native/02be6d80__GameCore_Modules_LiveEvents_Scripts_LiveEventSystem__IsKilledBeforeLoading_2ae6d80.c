/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IsKilledBeforeLoading
bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilledBeforeLoading (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_Data_BaseData_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IsKilledBeforeLoading
   bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilledBeforeLoading
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_Data_BaseData_o* eventData, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilledBeforeLoading_2ae6d80
               (long param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((int)param_2[2] != 0) {
    plVar6 = (long *)(**(code **)(*param_2 + 0x1c8))(param_2,*(undefined8 *)(*param_2 + 0x1d0));
    puVar2 = PTR_DAT_0606d8f8;
    if ((bRam000000000646e871 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8);
      bRam000000000646e871 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Implicit_586c418(plVar6,0);
    if ((uVar7 & 1) != 0) {
      if (plVar6 != (long *)0x0) {
        lVar11 = *(long *)(param_1 + 0x68);
        uVar4 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
        puVar2 = PTR_DAT_0607d4e8;
        if (lVar11 != 0) {
          lVar1 = plVar6[4];
          lVar10 = plVar6[3];
          if ((bRam000000000646e906 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0607d4f0);
            FUN_028c25b8(PTR_DAT_0607d4f8);
            FUN_028c25b8(PTR_DAT_0607d500);
            FUN_028c25b8(PTR_DAT_0607d4e8);
            bRam000000000646e906 = 1;
          }
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          System_Object___ctor_4ef61b4(lVar8,0);
          if (lVar8 != 0) {
            *(long *)(lVar8 + 0x18) = lVar10;
            *(undefined4 *)(lVar8 + 0x10) = uVar4;
            thunk_FUN_028d9024((long *)(lVar8 + 0x18),lVar10);
            *(int *)(lVar8 + 0x20) = (int)lVar1;
            puVar3 = PTR_DAT_0607d500;
            puVar2 = PTR_DAT_0607d4f0;
            lVar11 = *(long *)(lVar11 + 0x10);
            if (lVar11 != 0) {
              uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d4f8);
              System_Predicate_object____ctor_3873ed0(uVar9,lVar8,*(undefined8 *)puVar3,0);
              iVar5 = System_Collections_Generic_List_object___FindIndex_35b4064
                                (lVar11,0,*(undefined4 *)(lVar11 + 0x18),uVar9,
                                 *(undefined8 *)
                                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar2
                                                                                    + 0x20) + 0xc0)
                                                                + 0x100) + 0x20) + 0xc0) + 0x118));
              return iVar5 != -1;
            }
            return false;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    return false;
  }
  return false;
}


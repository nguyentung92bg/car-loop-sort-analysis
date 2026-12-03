/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToLoadEvents
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToLoadEvents (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToLoadEvents
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToLoadEvents
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToLoadEvents_2ae69ec(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646e860 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d3a8);
    FUN_028c25b8(PTR_DAT_0607d3b0);
    FUN_028c25b8(PTR_DAT_0607d3b8);
    FUN_028c25b8(PTR_DAT_0607d3c0);
    FUN_028c25b8(PTR_DAT_0607d3c8);
    FUN_028c25b8(PTR_DAT_0607d3d0);
    FUN_028c25b8(PTR_DAT_0607d3d8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607d3e0);
    FUN_028c25b8(PTR_DAT_0607d3e8);
    FUN_028c25b8(PTR_DAT_0607d3f0);
    bRam000000000646e860 = 1;
  }
  puVar6 = PTR_DAT_0607d3f0;
  puVar5 = PTR_DAT_0607d3e8;
  puVar4 = PTR_DAT_0607d3d0;
  puVar3 = PTR_DAT_0607d3c0;
  puVar2 = PTR_DAT_0607d3b0;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  plStack_88 = (long *)0x0;
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (lVar7 = *(long *)(*(long *)(param_1 + 0x58) + 0x20), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_a0,lVar7,*(undefined8 *)PTR_DAT_0607d3d8);
  uStack_78 = uStack_98;
  uStack_80 = uStack_a0;
  lStack_70 = lStack_90;
  while( true ) {
    uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_80,*(undefined8 *)puVar3);
    if ((uVar8 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)PTR_DAT_0607d3b8);
      return;
    }
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
    System_Object___ctor_4ef61b4(lVar7,0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar11 = (long *)(lVar7 + 0x10);
    *plVar11 = lStack_70;
    thunk_FUN_028d9024(plVar11);
    plVar9 = (long *)*plVar11;
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar12 = *(long *)(param_1 + 0x40);
    uVar8 = (**(code **)(*plVar9 + 0x178))(plVar9,*(undefined8 *)(*plVar9 + 0x180));
    if (lVar12 == 0) break;
    uVar8 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                      (lVar12,uVar8 & 0xffffffff,&plStack_88,*(undefined8 *)puVar2);
    if ((uVar8 & 1) != 0) {
      uVar8 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilledBeforeLoading_2ae6d80
                        (param_1,*plVar11);
      if ((uVar8 & 1) == 0) {
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar12 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
        uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d3e0);
        System_Predicate_object____ctor_3873ed0(uVar10,lVar7,*(undefined8 *)puVar5,0);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar12,uVar10,*(undefined8 *)puVar4);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
        plVar9 = plStack_88;
        if ((uVar8 & 1) != 0) {
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar12 = *plVar11;
          uVar10 = *(undefined8 *)(lVar7 + 0x20);
          lVar7 = thunk_FUN_02863270(*(undefined8 *)
                                      (*plStack_88 +
                                       (ulong)*(ushort *)(*(long *)PTR_DAT_0607d3a8 + 0x50) * 0x10 +
                                      0x140));
          (**(code **)(lVar7 + 8))(plVar9,lVar12,uVar10,lVar7);
        }
      }
      else {
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEventWithoutLoading_2ae6dc8
                  (uVar8,plStack_88,*plVar11);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar8,uVar8 & 0xffffffff);
}


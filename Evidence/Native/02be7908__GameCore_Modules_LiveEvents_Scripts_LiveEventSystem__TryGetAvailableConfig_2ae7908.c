/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryGetAvailableConfig
_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetAvailableConfig (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, System_Predicate_BaseConfig__o* configPredicate, bool ignoreRequiredTimeToStart, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryGetAvailableConfig
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o*
   _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetAvailableConfig
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, System_Predicate_BaseConfig__o*
   configPredicate, bool ignoreRequiredTimeToStart, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetAvailableConfig_2ae7908
               (long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar1 = PTR_DAT_0607d448;
  if ((bRam000000000646e865 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d300);
    FUN_028c25b8(PTR_DAT_0607d308);
    FUN_028c25b8(PTR_DAT_0607d310);
    FUN_028c25b8(PTR_DAT_0607d450);
    FUN_028c25b8(PTR_DAT_0607d3d0);
    FUN_028c25b8(PTR_DAT_0607d328);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607d458);
    FUN_028c25b8(PTR_DAT_0607d3e0);
    FUN_028c25b8(PTR_DAT_0607d460);
    FUN_028c25b8(PTR_DAT_0607d448);
    FUN_028c25b8(PTR_DAT_0607d468);
    FUN_028c25b8(PTR_DAT_0607d470);
    bRam000000000646e865 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar2 = PTR_DAT_0607d460;
  puVar1 = PTR_DAT_0607d458;
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),param_2);
    *(undefined8 *)(lVar6 + 0x18) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_3);
    *(long *)(lVar6 + 0x20) = param_1;
    thunk_FUN_028d9024((long *)(lVar6 + 0x20),param_1);
    lVar10 = *(long *)(param_1 + 0x38);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar2,0);
    if ((lVar10 != 0) &&
       (lVar6 = System_Collections_Generic_List_object___FindAll_35b3f00
                          (lVar10,uVar7,*(undefined8 *)PTR_DAT_0607d450), puVar5 = PTR_DAT_0607d468,
       puVar4 = PTR_DAT_0607d3e0, puVar3 = PTR_DAT_0607d3d0, puVar2 = PTR_DAT_0607d308,
       puVar1 = PTR_DAT_0606d8f8, lVar6 != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_a8,lVar6,*(undefined8 *)PTR_DAT_0607d328);
      uStack_78 = uStack_a0;
      uStack_80 = uStack_a8;
      lStack_70 = lStack_98;
      do {
        do {
          uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_80,*(undefined8 *)puVar2);
          if ((uVar8 & 1) == 0) {
            lVar6 = 0;
            goto LAB_02be7bb4;
          }
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d470);
          System_Object___ctor_4ef61b4(lVar6,0);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar11 = (long *)(lVar6 + 0x10);
          *plVar11 = lStack_70;
          thunk_FUN_028d9024(plVar11);
          if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar10 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
          uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar5,0);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar7 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar10,uVar7,*(undefined8 *)puVar3);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
        } while ((uVar8 & 1) == 0);
        plVar9 = (long *)*plVar11;
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = (**(code **)(*plVar9 + 0x1d8))
                          (plVar9,&uStack_88,&uStack_90,param_4 & 1,*(undefined8 *)(*plVar9 + 0x1e0)
                          );
      } while ((uVar8 & 1) == 0);
      lVar6 = *plVar11;
LAB_02be7bb4:
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)PTR_DAT_0607d300);
      return lVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


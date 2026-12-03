/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ActivateEvent<object, object>
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ActivateEvent_object__object_ (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_DateTime_o startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const MethodInfo_30FE174* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ActivateEvent<object,
   object>
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ActivateEvent_object__object_
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_DateTime_o
   startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const
   MethodInfo_30FE174* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ActivateEvent_object__object__30fe174
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_50 [16];
  
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    if (*(long *)(param_6 + 0x38) == 0) {
      FUN_028afdac(param_6);
    }
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___ActivateEvent_object__object__2f1f194
            (param_1,param_2,param_3,param_4,param_5,
             *(undefined8 *)(*(long *)(param_6 + 0x38) + 0x10));
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__StoreFetchedEventStatus_2b301ac
            (param_1,0);
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ResetCachedValues_2b31a50
            (param_1,0);
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__InitializeCollection_2b3132c
            (param_1,0);
  lVar12 = param_1[8];
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar12,0,0);
  if (((uVar6 & 1) != 0) &&
     (uVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsHidden_2b2e358
                        (param_1,0), puVar1 = PTR_DAT_06070fe0, (uVar6 & 1) == 0)) {
    lVar12 = *(long *)PTR_DAT_06070fe0;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c();
      lVar12 = *(long *)puVar1;
    }
    lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x70);
    if (lVar12 != 0) {
      (**(code **)(lVar12 + 0x18))
                (*(undefined8 *)(lVar12 + 0x40),10,1,*(undefined8 *)(lVar12 + 0x28));
    }
  }
  puVar1 = PTR_DAT_0607e838;
  if ((bRam000000000646eb09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838,0);
    FUN_028c25b8(PTR_DAT_060799b8);
    bRam000000000646eb09 = 1;
  }
  lVar12 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar1);
  if (lVar12 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined8 *)(lVar12 + 0x58);
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar12 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar6 != 0) {
    piVar10 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060799b8) {
        puVar5 = (undefined8 *)(lVar12 + (long)(*piVar10 + 7) * 0x10 + 0x138);
        goto LAB_02c3115c;
      }
      uVar6 = uVar6 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060799b8,7);
LAB_02c3115c:
  auVar14 = (*(code *)*puVar5)(param_1,uVar11,puVar5[1]);
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000647c9d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608e1a0,auVar14._8_8_,0);
    FUN_028c25b8(PTR_DAT_060cfd10);
    FUN_028c25b8(PTR_DAT_060cfd18);
    FUN_028c25b8(PTR_DAT_060cfd20);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000647c9d9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auStack_50 = auVar14;
  thunk_FUN_028d9024(auStack_50,0);
  uVar3 = auStack_50._8_8_;
  uVar11 = auStack_50._0_8_;
  if (cRam000000000646d649 == '\0') {
    FUN_028c25b8(PTR_DAT_06071028);
    cRam000000000646d649 = '\x01';
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d64a == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64a = '\x01';
  }
  puVar1 = PTR_DAT_06071030;
  if ((long *)uVar11 != (long *)0x0) {
    lVar12 = *(long *)uVar11;
    uVar6 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar6 != 0) {
      piVar10 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06071030) {
          puVar5 = (undefined8 *)(lVar12 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_056a113c;
        }
        uVar6 = uVar6 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(uVar11,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
    iVar4 = (*(code *)*puVar5)(uVar11,uVar3 & 0xffffffff,puVar5[1]);
    puVar2 = PTR_DAT_060cfd20;
    if (iVar4 == 0) {
      lVar12 = *(long *)PTR_DAT_060cfd20;
      if (*(int *)(lVar12 + 0xe0) == 0) {
        FUN_028c272c();
        lVar12 = *(long *)puVar2;
      }
      lVar8 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
      if (lVar8 == 0) {
        if (*(int *)(lVar12 + 0xe0) == 0) {
          FUN_028c272c();
          lVar12 = *(long *)puVar2;
        }
        uVar13 = **(undefined8 **)(lVar12 + 0xb8);
        lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c(lVar8,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar7 = lVar8;
        thunk_FUN_028d9024(plVar7,lVar8);
      }
      uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                         (uVar11,uVar3,*(undefined8 *)PTR_DAT_060cfd10);
      if (cRam0000000006473a1b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam0000000006473a1b = '\x01';
      }
      lVar9 = *(long *)uVar11;
      lVar12 = *(long *)puVar1;
      uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar6 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar9 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_056a12ec;
          }
          uVar6 = uVar6 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(uVar11,lVar12,1);
LAB_056a12ec:
      (*(code *)*puVar5)(uVar11,lVar8,uVar13,uVar3 & 0xffffffff,puVar5[1]);
      return;
    }
  }
  if (cRam000000000646d64b == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64b = '\x01';
  }
  if ((long *)uVar11 != (long *)0x0) {
    lVar8 = *(long *)uVar11;
    lVar12 = *(long *)puVar1;
    uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar6 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar12) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_056a12c8;
        }
        uVar6 = uVar6 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(uVar11,lVar12,2);
LAB_056a12c8:
    (*(code *)*puVar5)(uVar11,uVar3 & 0xffffffff,puVar5[1]);
  }
  return;
}


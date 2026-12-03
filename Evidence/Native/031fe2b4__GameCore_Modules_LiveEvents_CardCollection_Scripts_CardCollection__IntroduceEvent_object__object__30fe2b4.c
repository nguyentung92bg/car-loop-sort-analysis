/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$IntroduceEvent<object, object>
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__IntroduceEvent_object__object_ (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_DateTime_o startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const MethodInfo_30FE2B4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$IntroduceEvent<object,
   object>
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__IntroduceEvent_object__object_
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_DateTime_o
   startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const
   MethodInfo_30FE2B4* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__IntroduceEvent_object__object__30fe2b4
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_50 [16];
  
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028afdac(param_6);
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IntroduceEvent_object__object__2f1f5fc
            (param_1,param_2,param_3,param_4,param_5,
             *(undefined8 *)(*(long *)(param_6 + 0x38) + 0x10));
  puVar1 = PTR_DAT_0607e838;
  if ((bRam000000000646eb09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838,0);
    FUN_028c25b8(PTR_DAT_060799b8);
    bRam000000000646eb09 = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if (lVar5 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(undefined8 *)(lVar5 + 0x58);
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060799b8) {
        puVar6 = (undefined8 *)(lVar5 + (long)(*piVar11 + 7) * 0x10 + 0x138);
        goto LAB_02c3115c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060799b8,7);
LAB_02c3115c:
  auVar14 = (*(code *)*puVar6)(param_1,uVar12,puVar6[1]);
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
  uVar12 = auStack_50._0_8_;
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
  if ((long *)uVar12 != (long *)0x0) {
    lVar5 = *(long *)uVar12;
    uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071030) {
          puVar6 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_056a113c;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(uVar12,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
    iVar4 = (*(code *)*puVar6)(uVar12,uVar3 & 0xffffffff,puVar6[1]);
    puVar2 = PTR_DAT_060cfd20;
    if (iVar4 == 0) {
      lVar5 = *(long *)PTR_DAT_060cfd20;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
      if (lVar8 == 0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        uVar13 = **(undefined8 **)(lVar5 + 0xb8);
        lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c(lVar8,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar7 = lVar8;
        thunk_FUN_028d9024(plVar7,lVar8);
      }
      uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                         (uVar12,uVar3,*(undefined8 *)PTR_DAT_060cfd10);
      if (cRam0000000006473a1b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam0000000006473a1b = '\x01';
      }
      lVar9 = *(long *)uVar12;
      lVar5 = *(long *)puVar1;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar5) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
            goto LAB_056a12ec;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(uVar12,lVar5,1);
LAB_056a12ec:
      (*(code *)*puVar6)(uVar12,lVar8,uVar13,uVar3 & 0xffffffff,puVar6[1]);
      return;
    }
  }
  if (cRam000000000646d64b == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64b = '\x01';
  }
  if ((long *)uVar12 != (long *)0x0) {
    lVar8 = *(long *)uVar12;
    lVar5 = *(long *)puVar1;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar5) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
          goto LAB_056a12c8;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(uVar12,lVar5,2);
LAB_056a12c8:
    (*(code *)*puVar6)(uVar12,uVar3 & 0xffffffff,puVar6[1]);
  }
  return;
}


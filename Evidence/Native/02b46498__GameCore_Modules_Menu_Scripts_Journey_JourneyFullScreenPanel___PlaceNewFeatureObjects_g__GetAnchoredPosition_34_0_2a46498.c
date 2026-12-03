/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$<PlaceNewFeatureObjects>g__GetAnchoredPosition|34_0
UnityEngine_Vector2_o _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetAnchoredPosition_34_0 (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* feature, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$<PlaceNewFeatureObjects>g__GetAnchoredPosition|34_0
   UnityEngine_Vector2_o
   _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetAnchoredPosition_34_0
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this,
   _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* feature, const MethodInfo* method); */

undefined4
_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetAnchoredPosition_34_0_2a46498
          (long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_0607aac8;
  if ((bRam000000000646e34f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a8e8);
    FUN_028c25b8(PTR_DAT_0607aa08);
    FUN_028c25b8(PTR_DAT_06076e88);
    FUN_028c25b8(PTR_DAT_0607aad0);
    FUN_028c25b8(PTR_DAT_0607aac8);
    bRam000000000646e34f = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    plVar9 = (long *)(lVar3 + 0x10);
    *plVar9 = param_2;
    thunk_FUN_028d9024(plVar9,param_2);
    lVar4 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                      ();
    puVar1 = PTR_DAT_0607aad0;
    if (((lVar4 != 0) && (*(long *)(lVar4 + 0x38) != 0)) &&
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 0x18), lVar4 != 0)) {
      lVar4 = *(long *)(lVar4 + 0x28);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar3,*(undefined8 *)puVar1,0);
      if (lVar4 != 0) {
        iVar2 = System_Collections_Generic_List_object___FindIndex_35b4048
                          (lVar4,uVar5,*(undefined8 *)PTR_DAT_0607aa08);
        if (-1 < iVar2) {
          _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetStageNodeY_34_1_2a46b3c
                    (param_1,iVar2);
          return _UNK_012b5e40;
        }
        lVar3 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                          ();
        if (((lVar3 != 0) && (*plVar9 != 0)) &&
           (plVar10 = *(long **)(lVar3 + 0x38), plVar10 != (long *)0x0)) {
          lVar3 = *plVar10;
          iVar2 = *(int *)(*plVar9 + 0x44);
          uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607a8e8) {
                puVar6 = (undefined8 *)(lVar3 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
                goto LAB_02b46620;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0607a8e8,0xd);
LAB_02b46620:
          uVar7 = (*(code *)*puVar6)(plVar10,iVar2 + -1,puVar6[1]);
          _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__CalculateSliceFillAmount_2a45b5c
                    (uVar7,uVar7 & 0xffffffff,iVar2);
          if (*(long *)(param_1 + 0x68) != 0) {
            _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetPinRestingY_2a46bf8
                      (*(long *)(param_1 + 0x68),(int)uVar7 + -1);
            return _UNK_012b5e40;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


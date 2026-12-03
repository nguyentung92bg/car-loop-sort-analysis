/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$<PlaceNewFeatureObjects>g__GetVisualCenterOffsetY|34_2
float _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetVisualCenterOffsetY_34_2 (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$<PlaceNewFeatureObjects>g__GetVisualCenterOffsetY|34_2
   float 
   _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetVisualCenterOffsetY_34_2
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, int32_t stageIndex,
   const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetVisualCenterOffsetY_34_2_2a46d10
                (undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                undefined4 param_6)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  float fVar10;
  
  if ((bRam000000000646e351 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ab30);
    FUN_028c25b8(PTR_DAT_06072728);
    FUN_028c25b8(PTR_DAT_06074190);
    FUN_028c25b8(PTR_DAT_0607ab38);
    FUN_028c25b8(PTR_DAT_0607aa50);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e351 = 1;
  }
  if (*(long *)(param_5 + 0x60) != 0) {
    plVar9 = *(long **)(*(long *)(param_5 + 0x60) + 0x50);
    lVar3 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                      ();
    if ((((lVar3 != 0) && (*(long *)(lVar3 + 0x38) != 0)) &&
        (lVar3 = *(long *)(*(long *)(lVar3 + 0x38) + 0x18), lVar3 != 0)) &&
       ((lVar3 = *(long *)(lVar3 + 0x28), lVar3 != 0 &&
        (uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar3,param_6,*(undefined8 *)PTR_DAT_06074190),
        puVar1 = PTR_DAT_06071438, plVar9 != (long *)0x0)))) {
      uVar2 = (**(code **)(*plVar9 + 0x228))(plVar9,uVar4,*(undefined8 *)(*plVar9 + 0x230));
      if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
         (plVar9 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject_object__31dfe44
                                     (**(long **)(*(long *)puVar1 + 0xb8),uVar2,
                                      *(undefined8 *)PTR_DAT_0607ab38), puVar1 = PTR_DAT_0607ab30,
         plVar9 != (long *)0x0)) {
        lVar3 = *plVar9;
        uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06072728) {
              puVar5 = (undefined8 *)(lVar3 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02b46e70;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06072728,0);
LAB_02b46e70:
        lVar3 = (*(code *)*puVar5)(plVar9,puVar5[1]);
        lVar6 = *plVar9;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 4) * 0x10 + 0x138);
              goto LAB_02b46ed0;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,4);
LAB_02b46ed0:
        lVar6 = (*(code *)*puVar5)(plVar9,puVar5[1]);
        if (lVar6 != 0) {
          fVar10 = (float)UnityEngine_RectTransform__get_rect_5872aac(lVar6,0);
          param_4 = param_4 * 0.5;
          param_2 = param_2 + param_4;
          UnityEngine_Transform__TransformPoint_5875334(fVar10 + param_3 * 0.5,param_2,0,lVar6,0);
          if (lVar3 != 0) {
            UnityEngine_Transform__InverseTransformPoint_58753f0(lVar3,0);
            fVar10 = param_2;
            UnityEngine_RectTransform__get_rect_5872aac(lVar3,0);
            return param_2 - (fVar10 + param_4 * 0.5);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


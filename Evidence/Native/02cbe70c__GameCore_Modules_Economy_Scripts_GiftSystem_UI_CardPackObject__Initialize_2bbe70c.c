/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$Initialize
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__Initialize (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackAsset_o* cardPackAsset, System_Collections_Generic_List_Card__o* cards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$Initialize
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__Initialize
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackAsset_o* cardPackAsset,
   System_Collections_Generic_List_Card__o* cards, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__Initialize_2bbe70c
               (long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  
  puVar7 = PTR_DAT_06081928;
  if ((bRam000000000646f017 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076c40);
    FUN_028c25b8(PTR_DAT_06076c38);
    FUN_028c25b8(PTR_DAT_06081928);
    bRam000000000646f017 = 1;
  }
  *(long *)(param_1 + 0x68) = param_2;
  thunk_FUN_028d9024((long *)(param_1 + 0x68),param_2);
  *(undefined8 *)(param_1 + 0x58) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),param_3);
  uVar10 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Ensure_2bbf584
            (uVar10);
  if ((param_2 != 0) && (*(long *)(param_1 + 0x38) != 0)) {
    *(undefined8 *)(*(long *)(param_1 + 0x38) + 0xd8) = *(undefined8 *)(param_2 + 0x18);
    thunk_FUN_028d9024();
    if (*(long *)(param_1 + 0x38) != 0) {
      Spine_Unity_SkeletonGraphic__Initialize_50e1674(*(long *)(param_1 + 0x38),1,0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (lVar4 != 0) {
        puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar8,puVar8[1],puVar8[2],lVar4,0);
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ResetColor_2bbf610(param_1);
        plVar9 = (long *)(param_1 + 0x60);
        lVar4 = *plVar9;
        if (lVar4 == 0) {
          lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076c38);
          System_Collections_Generic_List_object____ctor_35b2fbc
                    (lVar4,*(undefined8 *)PTR_DAT_06076c40);
          *plVar9 = lVar4;
          thunk_FUN_028d9024(plVar9,lVar4);
          lVar4 = *plVar9;
          if (lVar4 == 0) goto LAB_02cbe8c0;
        }
        iVar1 = *(int *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x18) = 0;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (iVar1 < 1) {
          return;
        }
        puVar5 = *(undefined8 **)(lVar4 + 0x10);
        if (puVar5 == (undefined8 *)0x0) {
          thunk_FUN_0284d920(PTR_DAT_060852a8,0,iVar1,0);
          uVar6 = thunk_FUN_0287a350();
          uVar10 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
          System_ArgumentNullException___ctor_4e2348c(uVar6,uVar10,0);
        }
        else {
          if (iVar1 < 0) {
            thunk_FUN_0284d920(PTR_DAT_0608ae90,0,iVar1,0);
            uVar6 = thunk_FUN_0287a350();
            puVar7 = PTR_DAT_060ac7f8;
          }
          else {
            iVar2 = FUN_028b51c8(puVar5,0);
            if (iVar2 < 1) {
              iVar3 = System_Array__get_Length_4ecb62c(puVar5);
              if (-iVar2 <= iVar3 - iVar1) {
                iVar3 = il2cpp_array_element_size(*puVar5);
                (*(code *)PTR_memset_060f2448)
                          ((long)puVar5 + (long)iVar3 * (long)-iVar2 + 0x20,0,(long)(iVar3 * iVar1))
                ;
                return;
              }
              thunk_FUN_0284d920(PTR_DAT_0608ae90);
              uVar6 = thunk_FUN_0287a350();
              puVar7 = PTR_DAT_060ac808;
            }
            else {
              thunk_FUN_0284d920(PTR_DAT_0608ae90);
              uVar6 = thunk_FUN_0287a350();
              puVar7 = PTR_DAT_060ac800;
            }
          }
          uVar10 = thunk_FUN_0284d920(puVar7);
          System_IndexOutOfRangeException___ctor_4eae268(uVar6,uVar10,0);
        }
        uVar10 = thunk_FUN_0284d920(PTR_DAT_060ac810);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,uVar10);
      }
    }
  }
LAB_02cbe8c0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


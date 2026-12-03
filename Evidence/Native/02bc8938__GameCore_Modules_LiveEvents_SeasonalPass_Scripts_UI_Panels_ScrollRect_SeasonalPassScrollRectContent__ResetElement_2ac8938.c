/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.SeasonalPassScrollRectContent$$ResetElement
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent__ResetElement (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o* element, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.SeasonalPassScrollRectContent$$ResetElement
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent__ResetElement
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent_o*
   __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o*
   element, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent__ResetElement_2ac8938
               (long param_1,long param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  undefined1 auStack_64 [4];
  
  puVar3 = PTR_DAT_0607ccd0;
  if ((bRam000000000646e77e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ccd0);
    FUN_028c25b8(PTR_DAT_0607ccc8);
    bRam000000000646e77e = 1;
  }
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___ResetElement_38651d8
            (param_1,param_2,*(undefined8 *)puVar3);
  lVar4 = *(long *)(param_1 + 0xa8);
  if (lVar4 == 0) {
    return;
  }
  lVar9 = *(long *)PTR_DAT_0607ccc8;
  if ((bRam0000000006472ff9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06098978);
    FUN_028c25b8(PTR_DAT_06098980);
    FUN_028c25b8(PTR_DAT_06098988);
    FUN_028c25b8(PTR_DAT_0606da70);
    bRam0000000006472ff9 = 1;
  }
  if ((lVar4 != 0) &&
     (lVar5 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar4,0),
     puVar3 = PTR_DAT_06098988, lVar5 != 0)) {
    if (0 < *(int *)(lVar5 + 0x18)) {
      iVar10 = 0;
      puVar1 = (undefined8 *)(lVar4 + 0x28);
      do {
        plVar6 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                   (lVar5,iVar10,*(undefined8 *)puVar3);
        lVar4 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x30);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50(lVar4);
        }
        if (plVar6 == (long *)0x0) {
LAB_03d3354c:
          plVar6 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                     (lVar5,iVar10,*(undefined8 *)puVar3);
          if (plVar6 != (long *)0x0) {
            bVar2 = *(byte *)(*(long *)PTR_DAT_06098978 + 0x130);
            if ((bVar2 <= *(byte *)(*plVar6 + 0x130)) &&
               (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar2 * 8 + -8) ==
                *(long *)PTR_DAT_06098978)) {
              UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar6,0);
              goto LAB_03d3367c;
            }
          }
          plVar6 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                     (lVar5,iVar10,*(undefined8 *)puVar3);
          plVar11 = (long *)*puVar1;
          if (plVar11 == (long *)0x0) {
            uVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
            *puVar1 = uVar7;
            thunk_FUN_028d9024(puVar1,uVar7);
            plVar11 = (long *)*puVar1;
          }
          if (plVar11 == (long *)0x0) goto LAB_03d336dc;
          if ((param_2 != 0) &&
             (lVar4 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar11 + 0x40)), lVar4 == 0)) {
LAB_03d336e4:
            uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar7,0);
          }
          if ((int)plVar11[3] == 0) {
LAB_03d336e0:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar11[4] = param_2;
          thunk_FUN_028d9024(plVar11 + 4,param_2);
          plVar11 = (long *)*puVar1;
          auStack_64[0] = 0;
          lVar4 = thunk_FUN_02879f80(*(undefined8 *)
                                      (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x50),auStack_64)
          ;
          if (plVar11 == (long *)0x0) goto LAB_03d336dc;
          if ((lVar4 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar11 + 0x40)), lVar8 == 0))
          goto LAB_03d336e4;
          if (*(uint *)(plVar11 + 3) < 2) goto LAB_03d336e0;
          plVar11[5] = lVar4;
          thunk_FUN_028d9024(plVar11 + 5,lVar4);
          if (plVar6 == (long *)0x0) goto LAB_03d336dc;
          (**(code **)(*plVar6 + 0x178))(plVar6,*puVar1,*(undefined8 *)(*plVar6 + 0x180));
        }
        else {
          if ((*(byte *)(*plVar6 + 0x130) < *(byte *)(lVar4 + 0x130)) ||
             (*(long *)(*(long *)(*plVar6 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) !=
              lVar4)) goto LAB_03d3354c;
          UnityEngine_Events_InvokableCall_object__bool___Invoke_34305cc
                    (plVar6,param_2,0,
                     *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x58));
        }
LAB_03d3367c:
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(lVar5 + 0x18));
    }
    return;
  }
LAB_03d336dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


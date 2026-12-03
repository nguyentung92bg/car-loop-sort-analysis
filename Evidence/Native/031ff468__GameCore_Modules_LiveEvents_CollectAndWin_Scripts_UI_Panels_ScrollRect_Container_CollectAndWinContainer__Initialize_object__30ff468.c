/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.ScrollRect.Container.CollectAndWinContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer_o* __this, int32_t index, Il2CppObject* stage, const MethodInfo_30FF468* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.ScrollRect.Container.CollectAndWinContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer_o*
   __this, int32_t index, Il2CppObject* stage, const MethodInfo_30FF468* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__Initialize_object__30ff468
               (long param_1,int param_2,long *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000006471398 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06096228);
    bRam0000000006471398 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096228 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06096228))
    {
      plVar10 = (long *)(param_1 + 0xb8);
      *plVar10 = (long)param_3;
      thunk_FUN_028d9024(plVar10);
      lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__get_CollectAndWin_2b0d1d4
                        (param_1,0);
      if ((lVar5 != 0) &&
         (plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                     (lVar5,0), plVar6 != (long *)0x0)) {
        lVar5 = *plVar6;
        uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_031ff598;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060743f8,0);
LAB_031ff598:
        iVar3 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if (param_2 < iVar3) {
          uVar4 = 1;
        }
        else {
          lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__get_CollectAndWin_2b0d1d4
                            (param_1,0);
          if ((lVar5 == 0) ||
             (plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                         (lVar5,0), plVar6 == (long *)0x0)) goto LAB_031ff7ac;
          lVar5 = *plVar6;
          uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074470) {
                puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 2) * 0x10 + 0x138);
                goto LAB_031ff630;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06074470,2);
LAB_031ff630:
          uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        }
        if ((*(long *)(param_1 + 0x20) != 0) &&
           (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0),
           lVar5 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar5,~uVar4 & 1,0);
          if ((~uVar4 & 1) == 0) {
            _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetStage_2b0d27c
                      (param_1,param_2,1,iVar3 == param_2,0);
            bVar2 = false;
            goto LAB_031ff788;
          }
          if (*(long *)(param_1 + 0xb8) != 0) {
            plVar6 = *(long **)(param_1 + 0x20);
            uVar11 = *(undefined8 *)(*(long *)(param_1 + 0xb8) + 0x18);
            lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__get_FullScreenPanel_2b0d23c
                              (param_1,0);
            if (lVar5 != 0) {
              _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__get_ScrollRectViewportPosition_2b0b824
                        (lVar5,0);
              uStack_50 = 0;
              uStack_48 = 0;
              System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)PTR_DAT_06070a98);
              if (plVar6 != (long *)0x0) {
                (**(code **)(*plVar6 + 0x1f8))
                          (_UNK_012b5f30,plVar6,uVar11,0,uStack_50,uStack_48,0,0,
                           *(undefined8 *)(*plVar6 + 0x200));
                _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetStage_2b0d27c
                          (param_1,param_2,0,iVar3 == param_2,0);
                if ((*(long *)(param_1 + 0xb8) != 0) &&
                   (lVar5 = *(long *)(*(long *)(param_1 + 0xb8) + 0x18), lVar5 != 0)) {
                  uVar11 = *(undefined8 *)(lVar5 + 0x10);
                  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
                  if ((uVar8 & 1) == 0) {
                    if (((*plVar10 == 0) || (lVar5 = *(long *)(*plVar10 + 0x18), lVar5 == 0)) ||
                       (lVar5 = *(long *)(lVar5 + 0x10), lVar5 == 0)) goto LAB_031ff7ac;
                    bVar2 = *(int *)(lVar5 + 0x18) == 0;
                  }
                  else {
                    bVar2 = true;
                  }
LAB_031ff788:
                  _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetOnClickFunction_2b0d48c
                            (param_1,bVar2,0);
                  return;
                }
              }
            }
          }
        }
      }
LAB_031ff7ac:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


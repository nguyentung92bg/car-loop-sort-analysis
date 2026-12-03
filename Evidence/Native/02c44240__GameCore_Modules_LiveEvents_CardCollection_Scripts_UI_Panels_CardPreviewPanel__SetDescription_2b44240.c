/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$SetDescription
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetDescription (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$SetDescription
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetDescription
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, bool
   isActive, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetDescription_2b44240
                (long param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  
  if ((bRam000000000646eba5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607f0f0);
    FUN_028c25b8(PTR_DAT_0607f0f8);
    FUN_028c25b8(PTR_DAT_0607f100);
    FUN_028c25b8(PTR_DAT_0607f108);
    bRam000000000646eba5 = 1;
  }
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x78),0), lVar6 != 0
     )) {
    uVar7 = UnityEngine_GameObject__SetActive_5868b78(lVar6,param_2 & 1,0);
    puVar4 = PTR_DAT_060711c8;
    if ((param_2 & 1) == 0) {
      return uVar7;
    }
    if (*(long *)(param_1 + 0x88) != 0) {
      plVar10 = *(long **)(param_1 + 0x78);
      iVar3 = *(int *)(*(long *)(param_1 + 0x88) + 0x1c);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      bVar5 = iVar3 != 0;
      puVar1 = (undefined8 *)PTR_DAT_0607f100;
      if (bVar5) {
        puVar1 = (undefined8 *)PTR_DAT_0607f0f0;
      }
      puVar2 = (undefined8 *)PTR_DAT_0607f0f8;
      if (bVar5) {
        puVar2 = (undefined8 *)PTR_DAT_0607f108;
      }
      uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,*puVar2,0)
      ;
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar4);
      }
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar8,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar9 = (**(code **)(*plVar10 + 0x548))(plVar10,*(undefined8 *)(*plVar10 + 0x550));
      uVar7 = System_String__op_Inequality_4d37bc4(uVar9,uVar8,0);
      if ((uVar7 & 1) != 0) {
        uVar7 = (**(code **)(*plVar10 + 0x558))(plVar10,uVar8,*(undefined8 *)(*plVar10 + 0x560));
      }
      return uVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


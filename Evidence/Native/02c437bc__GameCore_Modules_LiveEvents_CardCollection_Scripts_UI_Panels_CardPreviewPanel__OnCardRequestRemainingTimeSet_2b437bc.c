/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$OnCardRequestRemainingTimeSet
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnCardRequestRemainingTimeSet (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, float remainingTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$OnCardRequestRemainingTimeSet
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnCardRequestRemainingTimeSet
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, float
   remainingTime, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnCardRequestRemainingTimeSet_2b437bc
                (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646eba2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646eba2 = 1;
  }
  plVar5 = *(long **)(param_2 + 0x80);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimeBasedStr_2d0e9c0(param_1,1,1,0);
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
  uVar4 = System_String__op_Inequality_4d37bc4(uVar3,uVar2,0);
  if ((uVar4 & 1) != 0) {
    uVar4 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar2,*(undefined8 *)(*plVar5 + 0x560));
  }
  return uVar4;
}


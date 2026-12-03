/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$get_ItemID
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_ItemID (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$get_ItemID
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_ItemID
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_ItemID_2aed040
               (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long alStack_38 [2];
  undefined4 uStack_28;
  
  puVar3 = PTR_DAT_06072770;
  if ((bRam000000000646e89c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072980);
    FUN_028c25b8(PTR_DAT_06072770);
    bRam000000000646e89c = 1;
  }
  puVar4 = PTR_DAT_06072980;
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = *(long *)puVar4;
  plVar7 = *(long **)(lVar6 + 0x38);
  if (plVar7 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06072770);
    plVar7 = *(long **)(lVar6 + 0x38);
    if (plVar7 == (long *)0x0) {
      FUN_028afdac(lVar6);
      plVar7 = *(long **)(lVar6 + 0x38);
    }
  }
  alStack_38[0] = *plVar7;
  if ((*(byte *)(alStack_38[0] + 0x135) & 1) == 0) {
    alStack_38[0] = FUN_028afd50();
  }
  alStack_38[1] = 0xffffffffffffffff;
  uStack_28 = uVar2;
  uVar5 = System_Enum__ToString_4ee9418(alStack_38,0);
  if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06072770);
  }
  _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(uVar1,uVar5,0);
  return;
}


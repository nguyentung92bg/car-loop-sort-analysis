/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$ShowGiftsPanel
void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowGiftsPanel (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$ShowGiftsPanel
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowGiftsPanel
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowGiftsPanel_2a467b8
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607aae8;
  if ((bRam000000000646e34c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0607aaf0);
    FUN_028c25b8(PTR_DAT_0607aaf8);
    FUN_028c25b8(PTR_DAT_0607ab00);
    FUN_028c25b8(PTR_DAT_0607ab08);
    FUN_028c25b8(PTR_DAT_0607ab10);
    FUN_028c25b8(PTR_DAT_0607aae8);
    bRam000000000646e34c = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 == 0) {
LAB_02b46988:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar9 = (long *)(lVar5 + 0x10);
  *plVar9 = param_2;
  thunk_FUN_028d9024(plVar9,param_2);
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  puVar1 = PTR_DAT_060713e0;
  if (*plVar9 == 0) goto LAB_02b46988;
  lVar8 = *(long *)(*plVar9 + 0x10);
  if (lVar8 != 0) {
    uStack_38 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&uStack_38,*(undefined4 *)(lVar8 + 0x18),*(undefined8 *)PTR_DAT_0607aaf8);
    if (((char)uStack_38 != '\0') && (uStack_38._4_4_ - 1U < 2)) {
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      uVar7 = *(undefined8 *)PTR_DAT_0607ab08;
      goto LAB_02b4690c;
    }
  }
  puVar4 = PTR_DAT_0607ab10;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  uVar7 = *(undefined8 *)puVar4;
LAB_02b4690c:
  System_Func_UniTask____ctor_4a5557c(uVar6,lVar5,uVar7,0);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar7,uVar6,0,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar7,0,1,0);
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  return;
}


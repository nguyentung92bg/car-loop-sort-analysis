/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$.ctor
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer___ctor_2b58068
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  puVar3 = PTR_DAT_0607f720;
  puVar2 = PTR_DAT_0607f718;
  puVar1 = PTR_DAT_0607f710;
  if ((bRam000000000646ec50 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074e90);
    FUN_028c25b8(PTR_DAT_06074ec0);
    FUN_028c25b8(PTR_DAT_06074ee0);
    FUN_028c25b8(PTR_DAT_0607f718);
    FUN_028c25b8(PTR_DAT_0607f710);
    FUN_028c25b8(PTR_DAT_0607f728);
    FUN_028c25b8(PTR_DAT_0607f720);
    bRam000000000646ec50 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar4);
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_06074ee0;
  puVar1 = PTR_DAT_06074ec0;
  lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  if (lVar7 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar3;
    }
    uVar4 = **(undefined8 **)(lVar5 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074e90);
    System_Func_object____ctor_4a54dec(lVar7,uVar4,*(undefined8 *)PTR_DAT_0607f728,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar6 = lVar7;
    thunk_FUN_028d9024(plVar6,lVar7);
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Lazy_object____ctor_34b5560(uVar4,lVar7,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar4);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_1;
  return auVar8;
}


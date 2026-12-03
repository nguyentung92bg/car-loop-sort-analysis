/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$RemoveAllListeners
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__RemoveAllListeners (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$RemoveAllListeners
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__RemoveAllListeners
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__RemoveAllListeners_2b7e1c0
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c7e1c8 to 02d7e1cb has its CatchHandler @ 02c7e1e4 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7e1ac with catch @ 02c7e1cc
                       try { // try from 02c7e1cc to 02d7e203 has its CatchHandler @ 02c7ded8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7e194 with catch @ 02c7e1d0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7df40 with catch @ 02c7e1d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7df68 with catch @ 02c7e1d8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7df44 with catch @ 02c7e1dc
                        */
  if ((bRam000000000646eda6 & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7df28 with catch @ 02c7e1e0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7e1c8 with catch @ 02c7e1e4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7e064 with catch @ 02c7e1e8
                        */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7df88 with catch @ 02c7e1ec
                        */
    bRam000000000646eda6 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02c7e204 to 02d7e21b has its CatchHandler @ 02c7e2f8 */
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 02c7e21c to 02d7e2e7 has its CatchHandler @ 02c7ded8 */
    if ((*(long *)(param_1 + 0x38) == 0) ||
       (lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x100), lVar5 == 0)) goto LAB_02c7e2bc;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) != 0) {
    if ((*(long *)(param_1 + 0x30) == 0) ||
       (lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 0x100), lVar5 == 0)) goto LAB_02c7e2bc;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x70) != 0) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x70) + 0x100), lVar5 != 0)) {
    lVar5 = *(long *)(lVar5 + 0x10);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0,0);
    }
    if ((bRam000000000648113e & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060e0618,0);
      FUN_028c25b8(PTR_DAT_060e0620);
      FUN_028c25b8(PTR_DAT_060e05e8);
      bRam000000000648113e = 1;
    }
    puVar3 = PTR_DAT_060e0620;
    puVar2 = PTR_DAT_060e05e8;
    lVar6 = *(long *)(lVar5 + 0x18);
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      uVar8 = *(undefined8 *)(lVar5 + 0x10);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Collections_Generic_List_object____ctor_35b30e4(uVar7,uVar8,*(undefined8 *)puVar3);
      *(undefined8 *)(lVar5 + 0x20) = uVar7;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20),uVar7);
      *(undefined1 *)(lVar5 + 0x28) = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02c7e2bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


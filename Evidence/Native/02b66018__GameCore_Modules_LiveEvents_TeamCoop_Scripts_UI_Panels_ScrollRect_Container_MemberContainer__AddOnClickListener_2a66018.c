/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$AddOnClickListener
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__AddOnClickListener (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$AddOnClickListener
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__AddOnClickListener
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__AddOnClickListener_2a66018
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
                    /* try { // try from 02b66028 to 02c6602f has its CatchHandler @ 02b66070 */
  if ((bRam000000000646e46a & 1) == 0) {
                    /* try { // try from 02b66030 to 02c6605b has its CatchHandler @ 02b65e2c */
    FUN_028c25b8(PTR_DAT_0607b558);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e46a = 1;
  }
                    /* try { // try from 02b6605c to 02c6606b has its CatchHandler @ 02b660d8 */
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar3 = *(long *)(*(long *)(param_1 + 0x78) + 0x100), lVar3 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
    puVar2 = PTR_DAT_0607b558;
                    /* try { // try from 02b6606c to 02c66097 has its CatchHandler @ 02b65e2c */
    if (*(long *)(param_1 + 0x78) != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b66028 with catch @ 02b66070
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b65fc0 with catch @ 02b66074
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b65f70 with catch @ 02b66078
                        */
      lVar3 = *(long *)(*(long *)(param_1 + 0x78) + 0x100);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b66008 with catch @ 02b66080
                        */
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02b66098 to 02c6609b has its CatchHandler @ 02b660bc */
                    /* try { // try from 02b6609c to 02c660c3 has its CatchHandler @ 02b65e2c */
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar2,0);
      if (lVar3 != 0) {
        uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((bRam000000000648113c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
          bRam000000000648113c = 1;
        }
        lVar5 = *(long *)(lVar3 + 0x18);
        if (lVar5 != 0) {
          lVar6 = *(long *)(lVar5 + 0x10);
          lVar8 = *(long *)PTR_DAT_060e05e0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
              *puVar7 = uVar4;
              thunk_FUN_028d9024(puVar7,uVar4);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar5,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
            }
            *(undefined1 *)(lVar3 + 0x28) = 1;
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b66098 with catch @ 02b660bc */
  FUN_028c284c();
}


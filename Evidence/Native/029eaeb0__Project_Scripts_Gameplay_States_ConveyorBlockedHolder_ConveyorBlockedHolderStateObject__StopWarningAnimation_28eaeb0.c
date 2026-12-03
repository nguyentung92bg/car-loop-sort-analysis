/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$StopWarningAnimation
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__StopWarningAnimation (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$StopWarningAnimation
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__StopWarningAnimation
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__StopWarningAnimation_28eaeb0
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
                    /* try { // try from 029eaec4 to 02aeaec7 has its CatchHandler @ 029eaec8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eaec4 with catch @ 029eaec8
                        */
                    /* try { // try from 029eaecc to 02aeaecf has its CatchHandler @ 029eaed8 */
  if ((bRam000000000646d70d & 1) == 0) {
                    /* try { // try from 029eaed0 to 02aeaedb has its CatchHandler @ 029ead64 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eaecc with catch @ 029eaed8
                        */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d70d = 1;
  }
                    /* try { // try from 029eaee4 to 02aeaf43 has its CatchHandler @ 029eaee4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eaee4 with catch @ 029eaee4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eaf7c with catch @ 029eaee4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb050 with catch @ 029eaee4
                        */
  lVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__GetSplineMesh_28eaf78
                    (param_1);
  puVar1 = PTR_DAT_060711c8;
  if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x38), lVar2 != 0)) {
    if (0 < (int)*(ulong *)(lVar2 + 0x18)) {
      uVar6 = 0;
      uVar3 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
      do {
        if (uVar3 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar4 = *(undefined8 *)(lVar2 + 0x20 + uVar6 * 8);
        uVar5 = *(undefined8 *)(param_1 + 0x40);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 029eaf44 to 02aeaf7b has its CatchHandler @ 029eaff4 */
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar4,uVar5,2,0);
        uVar3 = (ulong)*(uint *)(lVar2 + 0x18);
        uVar6 = uVar6 + 1;
      } while ((long)uVar6 < (long)(int)*(uint *)(lVar2 + 0x18));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


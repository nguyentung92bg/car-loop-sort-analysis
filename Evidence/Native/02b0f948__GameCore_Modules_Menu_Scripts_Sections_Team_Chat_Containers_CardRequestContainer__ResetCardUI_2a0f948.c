/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$ResetCardUI
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__ResetCardUI (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$ResetCardUI
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__ResetCardUI
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__ResetCardUI_2a0f948
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar4 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b0f950 to 02c0f957 has its CatchHandler @ 02b0f9ac */
  if ((bRam000000000646e1a7 & 1) == 0) {
                    /* try { // try from 02b0f968 to 02c0f973 has its CatchHandler @ 02b0f9a8 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e1a7 = 1;
  }
  puVar6 = (undefined8 *)(param_1 + 0xf8);
  uVar7 = *puVar6;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02b0f990 to 02c0f993 has its CatchHandler @ 02b0f9f0 */
                    /* try { // try from 02b0f994 to 02c0f997 has its CatchHandler @ 02b0f9e0 */
                    /* try { // try from 02b0f998 to 02c0f99b has its CatchHandler @ 02b0fa00 */
                    /* try { // try from 02b0f99c to 02c0f99f has its CatchHandler @ 02b0f9f4 */
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
                    /* try { // try from 02b0f9a0 to 02c0f9a3 has its CatchHandler @ 02b0f9cc */
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 02b0f9a4 to 02c0f9a7 has its CatchHandler @ 02b0f9e8 */
                    /* catch() { ... } // from try @ 02b0f968 with catch @ 02b0f9a8
                       try { // try from 02b0f9a8 to 02c0fa1f has its CatchHandler @ 02b0f2d0 */
                    /* catch() { ... } // from try @ 02b0f950 with catch @ 02b0f9ac */
                    /* catch() { ... } // from try @ 02b0f484 with catch @ 02b0f9b0 */
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*puVar6,1,0);
                    /* catch() { ... } // from try @ 02b0f410 with catch @ 02b0f9b4 */
    *puVar6 = 0;
                    /* catch() { ... } // from try @ 02b0f930 with catch @ 02b0f9b8 */
                    /* catch() { ... } // from try @ 02b0f918 with catch @ 02b0f9bc */
                    /* catch() { ... } // from try @ 02b0f694 with catch @ 02b0f9c0 */
                    /* catch() { ... } // from try @ 02b0f4a4 with catch @ 02b0f9c4 */
                    /* catch() { ... } // from try @ 02b0f488 with catch @ 02b0f9c8 */
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* catch() { ... } // from try @ 02b0f9a0 with catch @ 02b0f9cc */
                    /* catch() { ... } // from try @ 02b0f63c with catch @ 02b0f9d0 */
                    /* catch() { ... } // from try @ 02b0f84c with catch @ 02b0f9d4 */
  return;
}


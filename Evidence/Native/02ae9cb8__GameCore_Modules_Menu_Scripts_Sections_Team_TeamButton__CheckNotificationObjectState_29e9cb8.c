/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$CheckNotificationObjectState
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__CheckNotificationObjectState (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$CheckNotificationObjectState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__CheckNotificationObjectState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__CheckNotificationObjectState_29e9cb8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iStack_24;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e048 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06076bc0);
    FUN_028c25b8(PTR_DAT_0606f020);
    FUN_028c25b8(PTR_DAT_06078b40);
    bRam000000000646e048 = 1;
  }
  iStack_24 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06078700;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
                    /* try { // try from 02ae9d94 to 02be9e2f has its CatchHandler @ 02ae9d94
                       catch() { ... } // from try @ 02ae9d94 with catch @ 02ae9d94
                       catch() { ... } // from try @ 02aea13c with catch @ 02ae9d94
                       catch() { ... } // from try @ 02aea1d0 with catch @ 02ae9d94
                       catch() { ... } // from try @ 02aea240 with catch @ 02ae9d94
                       catch() { ... } // from try @ 02aea2b0 with catch @ 02ae9d94 */
  if ((lVar4 == 0) ||
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     lVar4 == 0)) goto LAB_02aea00c;
  uVar5 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60(lVar4,0);
  if ((uVar5 & 1) == 0) {
LAB_02ae9e4c:
    if (*(long *)(param_1 + 0x58) == 0) {
LAB_02aea00c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = UnityEngine_Behaviour__get_enabled_5864c8c(*(long *)(param_1 + 0x58),0);
    if ((uVar5 & 1) == 0) {
      return;
    }
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar5 & 1) == 0) goto LAB_02ae9e4c;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if ((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 == 0))
    goto LAB_02aea00c;
    iVar3 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar4,0);
    if (iVar3 == 1) {
                    /* try { // try from 02ae9e30 to 02be9e37 has its CatchHandler @ 02aea1f0 */
      uVar8 = *(undefined8 *)PTR_DAT_06076bc0;
LAB_02ae9e3c:
      uVar7 = 2;
LAB_02ae9e44:
                    /* try { // try from 02ae9e44 to 02be9e47 has its CatchHandler @ 02aea1ec */
      uVar6 = 1;
      goto LAB_02ae9e70;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
                    /* try { // try from 02ae9ec8 to 02be9eeb has its CatchHandler @ 02aea1fc */
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if ((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 == 0))
    goto LAB_02aea00c;
    uVar5 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar4,0);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 02ae9eec to 02be9efb has its CatchHandler @ 02aea1e8 */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02ae9f00 to 02be9f07 has its CatchHandler @ 02aea1e4 */
      if (cRam000000000646e0a4 == '\0') {
                    /* try { // try from 02ae9f0c to 02be9f0f has its CatchHandler @ 02aea1e0 */
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a4 = '\x01';
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
                    /* try { // try from 02ae9f2c to 02be9f2f has its CatchHandler @ 02aea1d8 */
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
                    /* try { // try from 02ae9f34 to 02be9f3f has its CatchHandler @ 02aea1dc */
      if ((lVar4 == 0) ||
         (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060787c0),
         lVar4 == 0)) goto LAB_02aea00c;
      if (*(int *)(lVar4 + 0x1c) == 0) {
        uVar7 = 1;
        uVar8 = *(undefined8 *)PTR_DAT_0606f020;
        goto LAB_02ae9e44;
      }
                    /* try { // try from 02ae9f54 to 02bea007 has its CatchHandler @ 02aea1f8 */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a5 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a5 = '\x01';
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
      if ((lVar4 == 0) ||
         (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078a60),
         lVar4 == 0)) goto LAB_02aea00c;
      iStack_24 = *(int *)(lVar4 + 0x68);
      if (0 < iStack_24) {
        if (iStack_24 < 10) {
          uVar8 = System_Int32__ToString_4eb01e8(&iStack_24,0);
        }
        else {
          uVar8 = *(undefined8 *)PTR_DAT_06078b40;
        }
        if (param_1 == 0) goto LAB_02aea00c;
        goto LAB_02ae9e3c;
      }
    }
  }
  uVar7 = 2;
  uVar6 = 0;
  uVar8 = 0;
LAB_02ae9e70:
  _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SetNotificationObjectState_29dc158
            (param_1,uVar6,uVar7,uVar8);
                    /* try { // try from 02ae9e80 to 02be9ec7 has its CatchHandler @ 02aea20c */
  return;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderMember
ElephantSocial_Team_TeamMember_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderMember (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderMember
   ElephantSocial_Team_TeamMember_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderMember
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderMember_2b4624c
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
                    /* try { // try from 02c4624c to 02d4625b has its CatchHandler @ 02c463f8 */
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646ebb4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646ebb4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c4629c to 02d462a7 has its CatchHandler @ 02c463d4 */
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02c462b4 to 02d462b7 has its CatchHandler @ 02c463cc */
    cRam000000000646e0a3 = '\x01';
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02c462c0 to 02d462c7 has its CatchHandler @ 02c463c8 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
                    /* try { // try from 02c462dc to 02d462e3 has its CatchHandler @ 02c463d4 */
                    /* try { // try from 02c462e4 to 02d462ef has its CatchHandler @ 02c463f4 */
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
     puVar1 = PTR_DAT_06088838, lVar2 != 0)) {
    lVar2 = *(long *)(lVar2 + 0x20);
    if (lVar2 == 0) {
      return 0;
    }
    if (param_2 != 0) {
      uVar6 = *(undefined8 *)(param_2 + 0x18);
                    /* try { // try from 02c46308 to 02d46313 has its CatchHandler @ 02c463ec */
      if ((bRam000000000646f989 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06084f48,uVar6,0);
        FUN_028c25b8(PTR_DAT_06083660);
        FUN_028c25b8(PTR_DAT_06088840);
        FUN_028c25b8(PTR_DAT_06088838);
        bRam000000000646f989 = 1;
      }
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Object___ctor_4ef61b4(lVar3,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar3 + 0x10) = uVar6;
      thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),uVar6);
      if ((lVar2 == 0) || (lVar2 = *(long *)(lVar2 + 0x40), lVar2 == 0)) {
        return 0;
      }
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06083660);
      System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)PTR_DAT_06088840,0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06084f48);
      }
      if (0 < *(int *)(lVar2 + 0x18)) {
        uVar7 = 0;
        do {
          lVar3 = *(long *)(lVar2 + 0x10);
          if (lVar3 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar3 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar5 = (**(code **)(lVar4 + 0x18))
                            (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar3 + uVar7 * 8 + 0x20)
                             ,*(undefined8 *)(lVar4 + 0x28));
          if ((uVar5 & 1) != 0) {
            lVar2 = *(long *)(lVar2 + 0x10);
            if (lVar2 != 0) {
              if ((uint)uVar7 < *(uint *)(lVar2 + 0x18)) {
                return *(undefined8 *)(lVar2 + uVar7 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar7 = uVar7 + 1;
        } while ((long)uVar7 < (long)*(int *)(lVar2 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


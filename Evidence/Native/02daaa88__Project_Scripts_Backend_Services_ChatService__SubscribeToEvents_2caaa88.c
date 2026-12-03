/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$SubscribeToEvents
void _Project_Scripts_Backend_Services_ChatService__SubscribeToEvents (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$SubscribeToEvents
   void _Project_Scripts_Backend_Services_ChatService__SubscribeToEvents
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__SubscribeToEvents_2caaa88(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_06087de8;
  puVar1 = PTR_DAT_06072a28;
                    /* try { // try from 02daaa90 to 02eaaab3 has its CatchHandler @ 02daacb4 */
  if ((bRam000000000646f84b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a28);
    FUN_028c25b8(PTR_DAT_06079958);
                    /* try { // try from 02daaad0 to 02eaaad3 has its CatchHandler @ 02daacc4 */
                    /* try { // try from 02daaad4 to 02eaaad7 has its CatchHandler @ 02daacb8 */
    FUN_028c25b8(PTR_DAT_06078748);
                    /* try { // try from 02daaadc to 02eaaadf has its CatchHandler @ 02daaca8 */
    FUN_028c25b8(PTR_DAT_06087df0);
                    /* try { // try from 02daaae8 to 02eaab0b has its CatchHandler @ 02daac9c */
    FUN_028c25b8(PTR_DAT_06087de8);
    FUN_028c25b8(PTR_DAT_06087df8);
    FUN_028c25b8(PTR_DAT_06087e00);
                    /* try { // try from 02daab10 to 02eaab13 has its CatchHandler @ 02daac98 */
    FUN_028c25b8(PTR_DAT_06087e08);
                    /* try { // try from 02daab18 to 02eaab3f has its CatchHandler @ 02daacbc */
    bRam000000000646f84b = 1;
  }
  lVar8 = *(long *)(param_1 + 0x18);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_bool____ctor_36874f8(uVar6,param_1,*(undefined8 *)puVar2,0);
  puVar2 = PTR_DAT_06087df0;
  puVar1 = PTR_DAT_06078748;
  if (lVar8 != 0) {
                    /* try { // try from 02daab58 to 02eaab63 has its CatchHandler @ 02daaca4 */
    ElephantSocial_Chat_TeamChat_TeamChatManager__add_OnChatAvailableStatusChanged_2c3c540
              (lVar8,uVar6,0);
    lVar8 = *(long *)(param_1 + 0x18);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action_object__object____ctor_37a3244(uVar6,param_1,*(undefined8 *)puVar2,0);
    puVar2 = PTR_DAT_06087e08;
    puVar1 = PTR_DAT_06079958;
    if (lVar8 != 0) {
                    /* try { // try from 02daab84 to 02eaabbf has its CatchHandler @ 02daaccc */
      ElephantSocial_Chat_TeamChat_TeamChatManager__add_OnChatError_2c3c6a0(lVar8,uVar6,0);
      lVar8 = *(long *)(param_1 + 0x18);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)puVar2,0);
      puVar2 = PTR_DAT_06087e00;
      if (lVar8 != 0) {
                    /* try { // try from 02daabd8 to 02eaac0f has its CatchHandler @ 02daacc8 */
        ElephantSocial_Chat_TeamChat_TeamChatManager__add_OnNewMessage_2c3c120(lVar8,uVar6,0);
        lVar8 = *(long *)(param_1 + 0x18);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)puVar2,0);
        puVar2 = PTR_DAT_06087df8;
        if (lVar8 != 0) {
                    /* try { // try from 02daac10 to 02eaac47 has its CatchHandler @ 02daa714 */
          ElephantSocial_Chat_TeamChat_TeamChatManager__add_OnMessageUpdate_2c3c280(lVar8,uVar6,0);
          lVar8 = *(long *)(param_1 + 0x18);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)puVar2,0);
          if (lVar8 != 0) {
            if ((bRam000000000646f49e & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06079958,uVar6,0);
              bRam000000000646f49e = 1;
            }
            puVar1 = PTR_DAT_06079958;
            plVar7 = (long *)(lVar8 + 0x60);
            lVar8 = *plVar7;
            do {
              lVar4 = System_Delegate__Combine_4ef94a4(lVar8,uVar6,0);
              if (lVar4 == 0) {
                lVar5 = 0;
              }
              else {
                uVar9 = *(undefined8 *)puVar1;
                lVar5 = thunk_FUN_0287a254(lVar4,uVar9);
                if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2bcc(lVar4,uVar9);
                }
              }
              lVar4 = FUN_02885d00(plVar7,lVar5,lVar8);
              bVar3 = lVar8 != lVar4;
              lVar8 = lVar4;
            } while (bVar3);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


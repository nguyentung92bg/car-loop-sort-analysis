/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamMember
ElephantSocial_Team_TeamMember_o* _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember (ElephantSocial_Team_Team_o* team, System_String_o* socialID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamMember
   ElephantSocial_Team_TeamMember_o*
   _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember
   (ElephantSocial_Team_Team_o* team, System_String_o* socialID, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  puVar1 = PTR_DAT_06088838;
  if ((bRam000000000646f989 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06084f48);
    FUN_028c25b8(PTR_DAT_06083660);
    FUN_028c25b8(PTR_DAT_06088840);
    FUN_028c25b8(PTR_DAT_06088838);
    bRam000000000646f989 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar2 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_2);
  if ((param_1 == 0) || (lVar5 = *(long *)(param_1 + 0x40), lVar5 == 0)) {
    return 0;
  }
                    /* try { // try from 02dc8da0 to 02ec8e27 has its CatchHandler @ 02dc8f98 */
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06083660);
  System_Predicate_object____ctor_3873ed0(lVar3,lVar2,*(undefined8 *)PTR_DAT_06088840,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06084f48);
  }
  if (0 < *(int *)(lVar5 + 0x18)) {
    uVar6 = 0;
    do {
      lVar2 = *(long *)(lVar5 + 0x10);
      if (lVar2 == 0) goto LAB_036b3ef8;
      if (*(uint *)(lVar2 + 0x18) <= uVar6) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar3 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = (**(code **)(lVar3 + 0x18))
                        (*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar2 + uVar6 * 8 + 0x20),
                         *(undefined8 *)(lVar3 + 0x28));
      if ((uVar4 & 1) != 0) {
        lVar2 = *(long *)(lVar5 + 0x10);
        if (lVar2 != 0) {
          if ((uint)uVar6 < *(uint *)(lVar2 + 0x18)) {
            return *(undefined8 *)(lVar2 + uVar6 * 8 + 0x20);
          }
          goto LAB_036b3efc;
        }
        goto LAB_036b3ef8;
      }
      uVar6 = uVar6 + 1;
    } while ((long)uVar6 < (long)*(int *)(lVar5 + 0x18));
  }
  return 0;
}


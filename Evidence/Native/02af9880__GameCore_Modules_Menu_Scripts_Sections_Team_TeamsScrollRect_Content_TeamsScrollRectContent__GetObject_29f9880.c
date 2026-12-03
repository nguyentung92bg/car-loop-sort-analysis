/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Content.TeamsScrollRectContent$$GetObject
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamsScrollRectContent__GetObject (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamsScrollRectContent_o* __this, int32_t dataIndex, _Project_Scripts_Backend_Models_TeamInfo_o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Content.TeamsScrollRectContent$$GetObject
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamsScrollRectContent__GetObject
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamsScrollRectContent_o*
   __this, int32_t dataIndex, _Project_Scripts_Backend_Models_TeamInfo_o* data, int32_t direction,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamsScrollRectContent__GetObject_29f9880
          (long *param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  puVar3 = PTR_DAT_06079170;
  puVar2 = PTR_DAT_06079168;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02af9894 to 02bf98bf has its CatchHandler @ 02af9984 */
  if ((bRam000000000646e0d2 & 1) == 0) {
                    /* try { // try from 02af98c8 to 02bf98cf has its CatchHandler @ 02af9980 */
                    /* try { // try from 02af98d0 to 02bf996f has its CatchHandler @ 02af9714 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06079168);
    FUN_028c25b8(PTR_DAT_06079170);
    bRam000000000646e0d2 = 1;
  }
  uVar4 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___GetObject_3864b58
                    (param_1,param_2,param_3,param_4,*(undefined8 *)puVar2);
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___StretchObjectRectTransform_3864dc0
            (param_1,uVar4,*(undefined8 *)puVar3);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  if ((uVar5 & 1) != 0) {
    (**(code **)(*param_1 + 600))(param_1,uVar4,*(undefined8 *)(*param_1 + 0x260));
  }
                    /* try { // try from 02af9970 to 02bf9973 has its CatchHandler @ 02af997c */
                    /* try { // try from 02af9974 to 02bf9997 has its CatchHandler @ 02af9714 */
  return uVar4;
}


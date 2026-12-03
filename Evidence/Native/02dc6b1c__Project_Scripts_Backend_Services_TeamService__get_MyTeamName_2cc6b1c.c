/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_MyTeamName
System_String_o* _Project_Scripts_Backend_Services_TeamService__get_MyTeamName (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_MyTeamName
   System_String_o* _Project_Scripts_Backend_Services_TeamService__get_MyTeamName
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamService__get_MyTeamName_2cc6b1c(long param_1)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 02dc663c with catch @ 02dc6b1c
                       catch() { ... } // from try @ 02dc6a9c with catch @ 02dc6b1c */
                    /* catch() { ... } // from try @ 02dc64cc with catch @ 02dc6b20
                       catch() { ... } // from try @ 02dc6a84 with catch @ 02dc6b20 */
                    /* catch() { ... } // from try @ 02dc6718 with catch @ 02dc6b24
                       catch() { ... } // from try @ 02dc6a90 with catch @ 02dc6b24 */
  lVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* try { // try from 02dc6b38 to 02ec6b4f has its CatchHandler @ 02dc6c54 */
  if ((lVar1 == 0) ||
     (lVar1 = _Project_Scripts_Backend_Models_TeamInfo__get_Name_2ce42e8(lVar1,0), lVar1 == 0)) {
    if (*(long *)(param_1 + 0x20) == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x18);
    }
  }
                    /* try { // try from 02dc6b50 to 02ec6c43 has its CatchHandler @ 02dc54dc */
  return lVar1;
}


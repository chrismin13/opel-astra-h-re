// SetLanguage @ ram:0009daf0  (158 bytes)

/* Language and text tables */

void SetLanguage(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: SetLanguage()");
  LanguageText_SetLanguage(&language_now,param_2);
  *(undefined4 *)(param_1 + 4) = language_now;
  if (param_3 != '\0') {
    uStack_12 = 2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
    cs_post_message(0x9e,&uStack_12,2);
    if (*(char *)(param_1 + 0x29) == '\0') {
      SettingsDB_StorePacked(param_1,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009daf0  addi -0x14,sp,sp
ram:0009daf4  st.w lp,0x10[sp]
ram:0009daf8  st.w r27,0xc[sp]
ram:0009dafc  st.w r28,0x8[sp]
ram:0009db00  st.w r29,0x4[sp]
ram:0009db04  mov r6,r29
ram:0009db06  mov r7,r27
ram:0009db08  mov r8,r28
ram:0009db0a  zxb r28
ram:0009db0c  jarl 0x0009694a,lp
ram:0009db10  ld.w 0x5c[r10],r6
ram:0009db14  jarl 0x0002e140,lp
ram:0009db18  mov r10,r6
ram:0009db1a  mov 0x8,r7
ram:0009db1c  jarl 0x0002e1d4,lp
ram:0009db20  mov 0xd6d34,r6
ram:0009db26  jarl 0x0002e230,lp
ram:0009db2a  mov r27,r7
ram:0009db2c  mov 0x10c27c8,r6
ram:0009db32  jarl 0x000a385a,lp
ram:0009db36  movhi 0x10c,r0,r17
ram:0009db3a  ld.w 0x27c8[r17],r17
ram:0009db3e  st.w r17,0x4[r29]
ram:0009db42  mov r28,r16
ram:0009db44  cmp r0,r16
ram:0009db46  be 0x0009db78
ram:0009db48  st.h r0,0x2[sp]
ram:0009db4c  mov 0x2,r15
ram:0009db4e  st.h r15,0x2[sp]
ram:0009db52  ld.w 0x4[r29],r14
ram:0009db56  st.w r14,0x18[r29]
ram:0009db5a  movea 0x2,sp,r7
ram:0009db5e  movea 0x9e,r0,r6
ram:0009db62  mov 0x2,r8
ram:0009db64  jarl 0x00039c00,lp
ram:0009db68  ld.bu 0x29[r29],r13
ram:0009db6c  cmp r0,r13
ram:0009db6e  bne 0x0009db78
ram:0009db70  mov r29,r6
ram:0009db72  mov 0x0,r7
ram:0009db74  jarl 0x0009df82,lp
ram:0009db78  LAB_ram_0009db78: ld.w 0x10[sp],lp
ram:0009db7c  ld.w 0x4[sp],r29
ram:0009db80  ld.w 0x8[sp],r28
ram:0009db84  ld.w 0xc[sp],r27
ram:0009db88  addi 0x14,sp,sp
ram:0009db8c  jmp [lp]
*/

// SetLanguage @ ram:0009cc3e  (158 bytes)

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
ram:0009cc3e  addi -0x14,sp,sp
ram:0009cc42  st.w lp,0x10[sp]
ram:0009cc46  st.w r27,0xc[sp]
ram:0009cc4a  st.w r28,0x8[sp]
ram:0009cc4e  st.w r29,0x4[sp]
ram:0009cc52  mov r6,r29
ram:0009cc54  mov r7,r27
ram:0009cc56  mov r8,r28
ram:0009cc58  zxb r28
ram:0009cc5a  jarl 0x00095a98,lp
ram:0009cc5e  ld.w 0x5c[r10],r6
ram:0009cc62  jarl 0x0002e12e,lp
ram:0009cc66  mov r10,r6
ram:0009cc68  mov 0x8,r7
ram:0009cc6a  jarl 0x0002e1c2,lp
ram:0009cc6e  mov 0xd5ba4,r6
ram:0009cc74  jarl 0x0002e21e,lp
ram:0009cc78  mov r27,r7
ram:0009cc7a  mov 0x10c1ea0,r6
ram:0009cc80  jarl 0x000a29a8,lp
ram:0009cc84  movhi 0x10c,r0,r17
ram:0009cc88  ld.w 0x1ea0[r17],r17
ram:0009cc8c  st.w r17,0x4[r29]
ram:0009cc90  mov r28,r16
ram:0009cc92  cmp r0,r16
ram:0009cc94  be 0x0009ccc6
ram:0009cc96  st.h r0,0x2[sp]
ram:0009cc9a  mov 0x2,r15
ram:0009cc9c  st.h r15,0x2[sp]
ram:0009cca0  ld.w 0x4[r29],r14
ram:0009cca4  st.w r14,0x18[r29]
ram:0009cca8  movea 0x2,sp,r7
ram:0009ccac  movea 0x9e,r0,r6
ram:0009ccb0  mov 0x2,r8
ram:0009ccb2  jarl 0x00039be2,lp
ram:0009ccb6  ld.bu 0x29[r29],r13
ram:0009ccba  cmp r0,r13
ram:0009ccbc  bne 0x0009ccc6
ram:0009ccbe  mov r29,r6
ram:0009ccc0  mov 0x0,r7
ram:0009ccc2  jarl 0x0009d0d0,lp
ram:0009ccc6  LAB_ram_0009ccc6: ld.w 0x10[sp],lp
ram:0009ccca  ld.w 0x4[sp],r29
ram:0009ccce  ld.w 0x8[sp],r28
ram:0009ccd2  ld.w 0xc[sp],r27
ram:0009ccd6  addi 0x14,sp,sp
ram:0009ccda  jmp [lp]
*/

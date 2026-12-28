// diag_ls_check_timeout_reply @ ram:0001fc3c  (66 bytes)

/* Session ran out: sends 60 */

bool diag_ls_check_timeout_reply(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01083b3e != '\0';
  if (bVar1) {
    DAT_ram_01083b3e = '\0';
    *DAT_ram_01083b5c = 0x60;
    DAT_ram_01083b60 = 1;
    DAT_ram_01083b67 = 1;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0001fc3c  movhi 0x108,r0,r17
ram:0001fc40  ld.bu 0x3b3e[r17],r17
ram:0001fc44  cmp r0,r17
ram:0001fc46  be 0x0001fc78
ram:0001fc48  movhi 0x108,r0,r1
ram:0001fc4c  st.b r0,0x3b3e[r1]
ram:0001fc50  movhi 0x108,r0,r16
ram:0001fc54  ld.w 0x3b5c[r16],r16
ram:0001fc58  movea 0x60,r0,r15
ram:0001fc5c  st.b r15,0x0[r16]
ram:0001fc60  mov 0x1,r14
ram:0001fc62  movhi 0x108,r0,r1
ram:0001fc66  st.h r14,0x3b60[r1]
ram:0001fc6a  mov 0x1,r13
ram:0001fc6c  movhi 0x108,r0,r1
ram:0001fc70  st.b r13,0x3b67[r1]
ram:0001fc74  mov 0x1,r11
ram:0001fc76  br 0x0001fc7a
ram:0001fc78  LAB_ram_0001fc78: mov 0x0,r11
ram:0001fc7a  LAB_ram_0001fc7a: mov r11,r10
ram:0001fc7c  jmp [lp]
*/

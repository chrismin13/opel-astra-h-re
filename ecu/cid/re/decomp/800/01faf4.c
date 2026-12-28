// diag_ls_uudt_task @ ram:0001faf4  (174 bytes)

/* Sends the prepared LS-CAN 0x546 frame */

void diag_ls_uudt_task(void)

{
  int iVar1;
  
  if (DAT_ram_01083b20 == 0) {
    if (DAT_ram_01083b3f != '\0') {
      memcpy(&DAT_ram_01083b75,&DAT_ram_01083b69,DAT_ram_01083b68);
      DAT_ram_01083b74 = DAT_ram_01083b68;
      DAT_ram_01083b3f = '\0';
      diag2_send_response();
      DAT_ram_01083b20 = 1;
      DAT_ram_01083b36 = 10;
    }
  }
  else if (DAT_ram_01083b20 == 1) {
    iVar1 = diag_ls_take_event(2);
    if (iVar1 != 0) {
      DAT_ram_01083b20 = 0;
    }
    if (DAT_ram_01083b36 == 0) {
      DAT_ram_01083b20 = 0;
    }
  }
  else {
    DAT_ram_01083b20 = 0;
    DAT_ram_01083b3f = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0001faf4  add -0x4,sp
ram:0001faf6  st.w lp,0x0[sp]
ram:0001fafa  movhi 0x108,r0,r10
ram:0001fafe  ld.w 0x3b20[r10],r10
ram:0001fb02  cmp 0x1,r10
ram:0001fb04  bc 0x0001fb0a
ram:0001fb06  be 0x0001fb62
ram:0001fb08  br 0x0001fb8a
ram:0001fb0a  LAB_ram_0001fb0a: movhi 0x108,r0,r17
ram:0001fb0e  ld.bu 0x3b3f[r17],r17
ram:0001fb12  cmp r0,r17
ram:0001fb14  be 0x0001fb9a
ram:0001fb16  mov 0x1083b75,r6
ram:0001fb1c  mov 0x1083b69,r7
ram:0001fb22  movhi 0x108,r0,r16
ram:0001fb26  ld.bu 0x3b68[r16],r16
ram:0001fb2a  mov r16,r8
ram:0001fb2c  jarl 0x000a9e48,lp
ram:0001fb30  movhi 0x108,r0,r15
ram:0001fb34  ld.bu 0x3b68[r15],r15
ram:0001fb38  movhi 0x108,r0,r1
ram:0001fb3c  st.b r15,0x3b74[r1]
ram:0001fb40  movhi 0x108,r0,r1
ram:0001fb44  st.b r0,0x3b3f[r1]
ram:0001fb48  jarl 0x00041d90,lp
ram:0001fb4c  mov 0x1,r14
ram:0001fb4e  movhi 0x108,r0,r1
ram:0001fb52  st.w r14,0x3b20[r1]
ram:0001fb56  mov 0xa,r13
ram:0001fb58  movhi 0x108,r0,r1
ram:0001fb5c  st.h r13,0x3b36[r1]
ram:0001fb60  br 0x0001fb9a
ram:0001fb62  LAB_ram_0001fb62: mov 0x2,r6
ram:0001fb64  jarl 0x0001fa96,lp
ram:0001fb68  cmp r0,r10
ram:0001fb6a  be 0x0001fb74
ram:0001fb6c  movhi 0x108,r0,r1
ram:0001fb70  st.w r0,0x3b20[r1]
ram:0001fb74  LAB_ram_0001fb74: movhi 0x108,r0,r12
ram:0001fb78  ld.hu 0x3b36[r12],r12
ram:0001fb7c  cmp r0,r12
ram:0001fb7e  bne 0x0001fb9a
ram:0001fb80  movhi 0x108,r0,r1
ram:0001fb84  st.w r0,0x3b20[r1]
ram:0001fb88  br 0x0001fb9a
ram:0001fb8a  LAB_ram_0001fb8a: movhi 0x108,r0,r1
ram:0001fb8e  st.w r0,0x3b20[r1]
ram:0001fb92  movhi 0x108,r0,r1
ram:0001fb96  st.b r0,0x3b3f[r1]
ram:0001fb9a  LAB_ram_0001fb9a: ld.w 0x0[sp],lp
ram:0001fb9e  add 0x4,sp
ram:0001fba0  jmp [lp]
*/

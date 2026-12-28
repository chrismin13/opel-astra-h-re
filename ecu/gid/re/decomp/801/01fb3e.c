// FUN_ram_0001fb3e @ ram:0001fb3e  (86 bytes)

bool FUN_ram_0001fb3e(void)

{
  if (DAT_ram_0100332c == 0) {
    if (DAT_ram_01003330 != 0) {
      DAT_ram_01003334 = DAT_ram_01003330;
    }
  }
  else {
    DAT_ram_01003334 = DAT_ram_0100332c;
  }
  return DAT_ram_01003334 != 0;
}


/* ---- disassembly ----
ram:0001fb3e  movhi 0x100,r0,r17
ram:0001fb42  ld.w 0x332c[r17],r17
ram:0001fb46  cmp r0,r17
ram:0001fb48  be 0x0001fb5c
ram:0001fb4a  movhi 0x100,r0,r16
ram:0001fb4e  ld.w 0x332c[r16],r16
ram:0001fb52  movhi 0x100,r0,r1
ram:0001fb56  st.w r16,0x3334[r1]
ram:0001fb5a  br 0x0001fb78
ram:0001fb5c  LAB_ram_0001fb5c: movhi 0x100,r0,r15
ram:0001fb60  ld.w 0x3330[r15],r15
ram:0001fb64  cmp r0,r15
ram:0001fb66  be 0x0001fb78
ram:0001fb68  movhi 0x100,r0,r14
ram:0001fb6c  ld.w 0x3330[r14],r14
ram:0001fb70  movhi 0x100,r0,r1
ram:0001fb74  st.w r14,0x3334[r1]
ram:0001fb78  LAB_ram_0001fb78: movhi 0x100,r0,r13
ram:0001fb7c  ld.w 0x3334[r13],r13
ram:0001fb80  cmp r0,r13
ram:0001fb82  be 0x0001fb88
ram:0001fb84  mov 0x1,r10
ram:0001fb86  br 0x0001fb8a
ram:0001fb88  LAB_ram_0001fb88: mov 0x0,r10
ram:0001fb8a  LAB_ram_0001fb8a: mov r10,r12
ram:0001fb8c  mov r12,r11
ram:0001fb8e  zxb r11
ram:0001fb90  mov r11,r10
ram:0001fb92  jmp [lp]
*/

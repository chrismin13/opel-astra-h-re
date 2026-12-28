// FUN_ram_00040f4e @ ram:00040f4e  (76 bytes)

undefined4 FUN_ram_00040f4e(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = *param_2;
  if ((((bVar1 < 3) || (bVar1 == 4)) || (bVar1 == 8)) || (bVar1 == 0x10)) {
    cs_post_message(199,param_2,1);
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040f4e  add -0x8,sp
ram:00040f50  st.w lp,0x4[sp]
ram:00040f54  st.w r29,0x0[sp]
ram:00040f58  mov r7,r11
ram:00040f5a  mov 0x0,r29
ram:00040f5c  ld.bu 0x0[r11],r10
ram:00040f60  cmp 0x2,r10
ram:00040f62  bnh 0x00040f74
ram:00040f64  cmp 0x4,r10
ram:00040f66  be 0x00040f74
ram:00040f68  cmp 0x8,r10
ram:00040f6a  be 0x00040f74
ram:00040f6c  movea 0x10,r0,r18
ram:00040f70  cmp r18,r10
ram:00040f72  bne 0x00040f82
ram:00040f74  LAB_ram_00040f74: mov r11,r7
ram:00040f76  movea 0xc7,r0,r6
ram:00040f7a  mov 0x1,r8
ram:00040f7c  jarl 0x0003a4e6,lp
ram:00040f80  br 0x00040f86
ram:00040f82  LAB_ram_00040f82: movea 0x31,r0,r29
ram:00040f86  LAB_ram_00040f86: mov r29,r17
ram:00040f88  mov r17,r11
ram:00040f8a  zxb r11
ram:00040f8c  mov r11,r10
ram:00040f8e  ld.w 0x4[sp],lp
ram:00040f92  ld.w 0x0[sp],r29
ram:00040f96  add 0x8,sp
ram:00040f98  jmp [lp]
*/

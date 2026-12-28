// FUN_ram_00040d0a @ ram:00040d0a  (76 bytes)

undefined4 FUN_ram_00040d0a(undefined4 param_1,byte *param_2)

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
ram:00040d0a  add -0x8,sp
ram:00040d0c  st.w lp,0x4[sp]
ram:00040d10  st.w r29,0x0[sp]
ram:00040d14  mov r7,r11
ram:00040d16  mov 0x0,r29
ram:00040d18  ld.bu 0x0[r11],r10
ram:00040d1c  cmp 0x2,r10
ram:00040d1e  bnh 0x00040d30
ram:00040d20  cmp 0x4,r10
ram:00040d22  be 0x00040d30
ram:00040d24  cmp 0x8,r10
ram:00040d26  be 0x00040d30
ram:00040d28  movea 0x10,r0,r18
ram:00040d2c  cmp r18,r10
ram:00040d2e  bne 0x00040d3e
ram:00040d30  LAB_ram_00040d30: mov r11,r7
ram:00040d32  movea 0xc7,r0,r6
ram:00040d36  mov 0x1,r8
ram:00040d38  jarl 0x0003a250,lp
ram:00040d3c  br 0x00040d42
ram:00040d3e  LAB_ram_00040d3e: movea 0x31,r0,r29
ram:00040d42  LAB_ram_00040d42: mov r29,r17
ram:00040d44  mov r17,r11
ram:00040d46  zxb r11
ram:00040d48  mov r11,r10
ram:00040d4a  ld.w 0x4[sp],lp
ram:00040d4e  ld.w 0x0[sp],r29
ram:00040d52  add 0x8,sp
ram:00040d54  jmp [lp]
*/

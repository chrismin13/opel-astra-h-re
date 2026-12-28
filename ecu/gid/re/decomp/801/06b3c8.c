// FUN_ram_0006b3c8 @ ram:0006b3c8  (98 bytes)

void FUN_ram_0006b3c8(void)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  iVar1 = FUN_ram_0006bce4();
  if (iVar1 == 0) {
    uStack_8 = 0;
    FUN_ram_0002ea64(DAT_ram_01029ebc,1);
    log_printf("Opel and/or Delphi area is Not programmed\r\n");
  }
  else {
    uStack_8 = 1;
  }
  uStack_10 = 0xa00;
  uStack_14 = 10;
  uStack_c = 2;
  cs_post_message(0xce,auStack_18,0x14);
  return;
}


/* ---- disassembly ----
ram:0006b3c8  addi -0x18,sp,sp
ram:0006b3cc  st.w lp,0x14[sp]
ram:0006b3d0  jarl 0x0006bce4,lp
ram:0006b3d4  cmp r0,r10
ram:0006b3d6  bne 0x0006b3f6
ram:0006b3d8  st.b r0,0x10[sp]
ram:0006b3dc  movhi 0x103,r0,r6
ram:0006b3e0  ld.w -0x6144[r6],r6
ram:0006b3e4  mov 0x1,r7
ram:0006b3e6  jarl 0x0002ea64,lp
ram:0006b3ea  mov 0xd36b8,r6
ram:0006b3f0  jarl 0x0002eac0,lp
ram:0006b3f4  br 0x0006b3fc
ram:0006b3f6  LAB_ram_0006b3f6: mov 0x1,r17
ram:0006b3f8  st.b r17,0x10[sp]
ram:0006b3fc  LAB_ram_0006b3fc: movea 0xa00,r0,r16
ram:0006b400  st.h r16,0x8[sp]
ram:0006b404  mov 0xa,r15
ram:0006b406  st.w r15,0x4[sp]
ram:0006b40a  mov 0x2,r14
ram:0006b40c  st.w r14,0xc[sp]
ram:0006b410  movea 0x0,sp,r7
ram:0006b414  movea 0xce,r0,r6
ram:0006b418  movea 0x14,r0,r8
ram:0006b41c  jarl 0x0003a250,lp
ram:0006b420  ld.w 0x14[sp],lp
ram:0006b424  addi 0x18,sp,sp
ram:0006b428  jmp [lp]
*/

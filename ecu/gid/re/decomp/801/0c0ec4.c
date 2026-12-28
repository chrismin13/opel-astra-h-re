// FUN_ram_000c0ec4 @ ram:000c0ec4  (98 bytes)

void FUN_ram_000c0ec4(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x100) == 0) {
    uVar1 = 0x30004;
    param_3 = param_2;
  }
  else {
    uVar1 = 0x40004;
  }
  FUN_ram_000c0db2(uVar1,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0ec4  addi -0x20,sp,sp
ram:000c0ec8  st.w r9,0x1c[sp]
ram:000c0ecc  st.w lp,0xc[sp]
ram:000c0ed0  st.w r28,0x8[sp]
ram:000c0ed4  addi 0x8,sp,r28
ram:000c0ed8  mov r7,r9
ram:000c0eda  st.w r8,0x18[sp]
ram:000c0ede  mov r9,r12
ram:000c0ee0  shr 0x9,r12
ram:000c0ee2  mov r6,r7
ram:000c0ee4  mov r9,r8
ram:000c0ee6  bnc 0x000c0f0e
ram:000c0ee8  movea 0x10,sp,r10
ram:000c0eec  andi 0x7,r10,r10
ram:000c0ef0  st.w r10,0x4[sp]
ram:000c0ef4  movea 0x1b,sp,r11
ram:000c0ef8  mov -0x4,r12
ram:000c0efa  and r12,r11
ram:000c0efc  add 0x4,r11
ram:000c0efe  st.w r11,0x0[sp]
ram:000c0f02  ld.w -0x4[r11],r9
ram:000c0f06  mov 0x40004,r6
ram:000c0f0c  br 0x000c0f14
ram:000c0f0e  LAB_ram_000c0f0e: mov 0x30004,r6
ram:000c0f14  LAB_ram_000c0f14: jarl 0x000c0db2,lp
ram:000c0f18  ld.w 0xc[sp],lp
ram:000c0f1c  ld.w 0x8[sp],r28
ram:000c0f20  addi 0x20,sp,sp
ram:000c0f24  jmp [lp]
*/

// FUN_ram_0003b7be @ ram:0003b7be  (100 bytes)

undefined4 * FUN_ram_0003b7be(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_ram_00039014(&local_10);
  FUN_ram_0003908e(&local_18,DAT_ram_01057090,DAT_ram_01057094,local_10,uStack_c);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:0003b7be  addi -0x1c,sp,sp
ram:0003b7c2  st.w lp,0x18[sp]
ram:0003b7c6  st.w r29,0x14[sp]
ram:0003b7ca  mov r6,r29
ram:0003b7cc  movea 0xc,sp,r6
ram:0003b7d0  jarl 0x00039014,lp
ram:0003b7d4  mov 0x1057090,r10
ram:0003b7da  ld.w 0x0[r10],r7
ram:0003b7de  ld.w 0x4[r10],r8
ram:0003b7e2  movea 0xc,sp,r10
ram:0003b7e6  ld.w 0x0[r10],r9
ram:0003b7ea  ld.w 0x10[sp],r17
ram:0003b7ee  st.w r17,0x0[sp]
ram:0003b7f2  movea 0x4,sp,r6
ram:0003b7f6  jarl 0x0003908e,lp
ram:0003b7fa  movea 0x4,sp,r16
ram:0003b7fe  mov r29,r15
ram:0003b800  ld.w 0x0[r16],r14
ram:0003b804  st.w r14,0x0[r15]
ram:0003b808  ld.w 0x4[r16],r13
ram:0003b80c  st.w r13,0x4[r15]
ram:0003b810  mov r29,r11
ram:0003b812  mov r11,r10
ram:0003b814  ld.w 0x18[sp],lp
ram:0003b818  ld.w 0x14[sp],r29
ram:0003b81c  addi 0x1c,sp,sp
ram:0003b820  jmp [lp]
*/

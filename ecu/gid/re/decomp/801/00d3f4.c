// FUN_ram_0000d3f4 @ ram:0000d3f4  (82 bytes)

undefined4 FUN_ram_0000d3f4(undefined4 param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (&DAT_ram_000c21d0)[param_2 & 0xffff];
  FUN_ram_00024168((uint)bVar1);
  (&DAT_ram_01003082)[(uint)bVar1 * 4] = (&DAT_ram_01003082)[(uint)bVar1 * 4] | 0x80;
  return 0;
}


/* ---- disassembly ----
ram:0000d3f4  addi -0x18,sp,sp
ram:0000d3f8  st.w r7,0xc[sp]
ram:0000d3fc  st.w r6,0x8[sp]
ram:0000d400  st.w lp,0x4[sp]
ram:0000d404  st.w r29,0x0[sp]
ram:0000d408  ld.hu 0xc[sp],r16
ram:0000d40c  mov 0xc21d0,r15
ram:0000d412  mov r16,r17
ram:0000d414  add r15,r17
ram:0000d416  ld.bu 0x0[r17],r29
ram:0000d41a  mov r29,r6
ram:0000d41c  jarl 0x00024168,lp
ram:0000d420  mov r29,r13
ram:0000d422  shl 0x2,r13
ram:0000d424  mov r13,r14
ram:0000d426  mov 0x1003080,r11
ram:0000d42c  mov r14,r12
ram:0000d42e  add r11,r12
ram:0000d430  set1 0x7,0x2[r12]
ram:0000d434  mov 0x0,r11
ram:0000d436  mov r11,r10
ram:0000d438  ld.w 0x4[sp],lp
ram:0000d43c  ld.w 0x0[sp],r29
ram:0000d440  addi 0x18,sp,sp
ram:0000d444  jmp [lp]
*/

// CBcMenuPage_BuildUpdate @ ram:000780e0  (92 bytes)

/* Sends the whole page when it is new */

undefined2
CBcMenuPage_BuildUpdate(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  if (param_2 == 1) {
    CWodPage_SetCursor(param_1,7);
  }
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:000780e0  addi -0x14,sp,sp
ram:000780e4  st.w lp,0x10[sp]
ram:000780e8  st.w r26,0xc[sp]
ram:000780ec  st.w r27,0x8[sp]
ram:000780f0  st.w r28,0x4[sp]
ram:000780f4  st.w r29,0x0[sp]
ram:000780f8  mov r6,r28
ram:000780fa  mov r7,r27
ram:000780fc  mov r8,r29
ram:000780fe  zxb r29
ram:00078100  mov r9,r26
ram:00078102  cmp 0x1,r27
ram:00078104  bne 0x0007810e
ram:00078106  mov r28,r6
ram:00078108  mov 0x7,r7
ram:0007810a  jarl 0x0008d000,lp
ram:0007810e  LAB_ram_0007810e: mov r28,r6
ram:00078110  mov r27,r7
ram:00078112  mov r29,r17
ram:00078114  mov r17,r8
ram:00078116  mov r26,r9
ram:00078118  jarl 0x0008d038,lp
ram:0007811c  mov r10,r11
ram:0007811e  zxh r11
ram:00078120  mov r11,r10
ram:00078122  ld.w 0x10[sp],lp
ram:00078126  ld.w 0x0[sp],r29
ram:0007812a  ld.w 0x4[sp],r28
ram:0007812e  ld.w 0x8[sp],r27
ram:00078132  ld.w 0xc[sp],r26
ram:00078136  addi 0x14,sp,sp
ram:0007813a  jmp [lp]
*/

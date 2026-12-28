// CCGIStore_StoreConverted @ ram:000613be  (184 bytes)

/* 6288 bytes / n per picture */

void CCGIStore_StoreConverted(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)CCGIStore_Object(param_1,param_2 & 0xff);
  pbVar2 = param_1 + (0x1890 / *param_1) * ((param_2 & 0xffff) - 0x80) + 0x24;
  if (((pbVar1 != (byte *)0x0) && (((pbVar1 != pbVar2 || (param_3 != 0)) && (pbVar1[0xf] != 0)))) &&
     (pbVar1[0xe] != 0)) {
    if (pbVar1 != pbVar2) {
      memcpy(pbVar2,pbVar1,0x12);
    }
    if (param_3 == 0) {
      CCGIStore_ConvertInPlace(param_1,pbVar2,pbVar1);
    }
    else {
      CCGIStore_PixelsToPlanes(param_1,pbVar2,param_3);
    }
    *(byte **)(param_1 + (param_2 & 0xffff) * 4 + -0x1fc) = pbVar2;
  }
  CCGIStore_Object(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:000613be  addi -0x18,sp,sp
ram:000613c2  st.w lp,0x14[sp]
ram:000613c6  st.w r28,0x4[sp]
ram:000613ca  st.w r29,0x0[sp]
ram:000613ce  st.w r25,0x10[sp]
ram:000613d2  mov r8,r25
ram:000613d4  st.w r27,0x8[sp]
ram:000613d8  mov r6,r27
ram:000613da  st.w r26,0xc[sp]
ram:000613de  zxh r7
ram:000613e0  mov r7,r26
ram:000613e2  zxb r7
ram:000613e4  jarl 0x00061086,lp
ram:000613e8  ld.bu 0x0[r27],r13
ram:000613ec  movea 0x1890,r0,r29
ram:000613f0  addi -0x80,r26,r12
ram:000613f4  divh r13,r29
ram:000613f6  mul r12,r29,r0
ram:000613fa  mov r10,r28
ram:000613fc  movea 0x24,r27,r16
ram:00061400  add r16,r29
ram:00061402  cmp r0,r28
ram:00061404  be 0x0006144e
ram:00061406  cmp r29,r28
ram:00061408  bne 0x0006140e
ram:0006140a  cmp r0,r25
ram:0006140c  be 0x0006144e
ram:0006140e  LAB_ram_0006140e: ld.bu 0xf[r28],r15
ram:00061412  cmp r0,r15
ram:00061414  be 0x0006144e
ram:00061416  ld.bu 0xe[r28],r14
ram:0006141a  cmp r0,r14
ram:0006141c  be 0x0006144e
ram:0006141e  cmp r29,r28
ram:00061420  be 0x0006142e
ram:00061422  mov r29,r6
ram:00061424  mov r28,r7
ram:00061426  movea 0x12,r0,r8
ram:0006142a  jarl 0x000a9e48,lp
ram:0006142e  LAB_ram_0006142e: mov r27,r6
ram:00061430  mov r29,r7
ram:00061432  cmp r0,r25
ram:00061434  be 0x0006143e
ram:00061436  mov r25,r8
ram:00061438  jarl 0x000610a8,lp
ram:0006143c  br 0x00061444
ram:0006143e  LAB_ram_0006143e: mov r28,r8
ram:00061440  jarl 0x000613b6,lp
ram:00061444  LAB_ram_00061444: mov r26,r11
ram:00061446  shl 0x2,r11
ram:00061448  add r27,r11
ram:0006144a  st.w r29,-0x1fc[r11]
ram:0006144e  LAB_ram_0006144e: mov r27,r6
ram:00061450  mov r26,r7
ram:00061452  zxb r7
ram:00061454  jarl 0x00061086,lp
ram:00061458  ld.w 0x10[sp],r25
ram:0006145c  ld.w 0xc[sp],r26
ram:00061460  ld.w 0x8[sp],r27
ram:00061464  ld.w 0x4[sp],r28
ram:00061468  ld.w 0x0[sp],r29
ram:0006146c  ld.w 0x14[sp],lp
ram:00061470  addi 0x18,sp,sp
ram:00061474  jmp [lp]
*/

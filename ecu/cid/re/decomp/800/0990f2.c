// CSetTimePage_BuildUpdate @ ram:000990f2  (298 bytes)

/* Refreshes the fields */

uint CSetTimePage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  CSetTimePage_LoadTime(param_1);
  CSetTimePage_LoadDate(param_1);
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    if (*(int *)(param_1 + 0x8c) != 2) {
      iVar2 = CWodSlider_Build(param_1 + 0x628,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodSlider_Build(param_1 + 0x750,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    if (*(int *)(param_1 + 0x8c) != 3) {
      iVar2 = CWodSlider_Build(param_1 + 0x768,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodSlider_Build(param_1 + 0x890,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodSlider_Build(param_1 + 0x9b8,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    iVar2 = CWodRawItem_Build(param_1 + 0x2e8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0x2d8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:000990f2  addi -0x18,sp,sp
ram:000990f6  st.w lp,0x14[sp]
ram:000990fa  st.w r25,0x10[sp]
ram:000990fe  st.w r26,0xc[sp]
ram:00099102  st.w r27,0x8[sp]
ram:00099106  st.w r28,0x4[sp]
ram:0009910a  st.w r29,0x0[sp]
ram:0009910e  mov r6,r28
ram:00099110  mov r7,r25
ram:00099112  mov r8,r27
ram:00099114  zxb r27
ram:00099116  mov r9,r26
ram:00099118  mov 0x0,r29
ram:0009911a  mov r28,r6
ram:0009911c  jarl 0x0009903a,lp
ram:00099120  mov r28,r6
ram:00099122  jarl 0x0009908a,lp
ram:00099126  mov r28,r6
ram:00099128  mov r25,r7
ram:0009912a  mov r27,r17
ram:0009912c  mov r17,r8
ram:0009912e  mov r26,r9
ram:00099130  jarl 0x0008d038,lp
ram:00099134  mov r10,r11
ram:00099136  mov r11,r29
ram:00099138  cmp 0x3,r25
ram:0009913a  bne 0x000991f6
ram:0009913c  ld.w 0x8c[r28],r16
ram:00099140  cmp 0x2,r16
ram:00099142  be 0x00099174
ram:00099144  movea 0x628,r28,r6
ram:00099148  mov r27,r15
ram:0009914a  mov r15,r8
ram:0009914c  mov r29,r14
ram:0009914e  add r26,r14
ram:00099150  mov r14,r9
ram:00099152  mov 0x3,r7
ram:00099154  jarl 0x0008acde,lp
ram:00099158  add r10,r29
ram:0009915a  zxh r29
ram:0009915c  movea 0x750,r28,r6
ram:00099160  mov r27,r13
ram:00099162  mov r13,r8
ram:00099164  mov r29,r12
ram:00099166  add r26,r12
ram:00099168  mov r12,r9
ram:0009916a  mov 0x3,r7
ram:0009916c  jarl 0x0008acde,lp
ram:00099170  add r10,r29
ram:00099172  zxh r29
ram:00099174  LAB_ram_00099174: ld.w 0x8c[r28],r11
ram:00099178  cmp 0x3,r11
ram:0009917a  be 0x000991c4
ram:0009917c  movea 0x768,r28,r6
ram:00099180  mov r27,r10
ram:00099182  mov r10,r8
ram:00099184  mov r29,r17
ram:00099186  add r26,r17
ram:00099188  mov r17,r9
ram:0009918a  mov 0x3,r7
ram:0009918c  jarl 0x0008acde,lp
ram:00099190  add r10,r29
ram:00099192  zxh r29
ram:00099194  movea 0x890,r28,r6
ram:00099198  mov r27,r16
ram:0009919a  mov r16,r8
ram:0009919c  mov r29,r15
ram:0009919e  add r26,r15
ram:000991a0  mov r15,r9
ram:000991a2  mov 0x3,r7
ram:000991a4  jarl 0x0008acde,lp
ram:000991a8  add r10,r29
ram:000991aa  zxh r29
ram:000991ac  movea 0x9b8,r28,r6
ram:000991b0  mov r27,r14
ram:000991b2  mov r14,r8
ram:000991b4  mov r29,r13
ram:000991b6  add r26,r13
ram:000991b8  mov r13,r9
ram:000991ba  mov 0x3,r7
ram:000991bc  jarl 0x0008acde,lp
ram:000991c0  add r10,r29
ram:000991c2  zxh r29
ram:000991c4  LAB_ram_000991c4: movea 0x2e8,r28,r6
ram:000991c8  mov r27,r12
ram:000991ca  mov r12,r8
ram:000991cc  mov r29,r11
ram:000991ce  add r26,r11
ram:000991d0  mov r11,r9
ram:000991d2  mov 0x3,r7
ram:000991d4  jarl 0x00089b22,lp
ram:000991d8  add r10,r29
ram:000991da  zxh r29
ram:000991dc  movea 0x2d8,r28,r6
ram:000991e0  mov r27,r10
ram:000991e2  mov r10,r8
ram:000991e4  mov r29,r17
ram:000991e6  add r26,r17
ram:000991e8  mov r17,r9
ram:000991ea  mov 0x3,r7
ram:000991ec  jarl 0x00089b22,lp
ram:000991f0  mov r10,r11
ram:000991f2  add r11,r29
ram:000991f4  zxh r29
ram:000991f6  LAB_ram_000991f6: mov r29,r16
ram:000991f8  mov r16,r11
ram:000991fa  zxh r11
ram:000991fc  mov r11,r10
ram:000991fe  ld.w 0x14[sp],lp
ram:00099202  ld.w 0x0[sp],r29
ram:00099206  ld.w 0x4[sp],r28
ram:0009920a  ld.w 0x8[sp],r27
ram:0009920e  ld.w 0xc[sp],r26
ram:00099212  ld.w 0x10[sp],r25
ram:00099216  addi 0x18,sp,sp
ram:0009921a  jmp [lp]
*/

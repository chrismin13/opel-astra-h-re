// CCcMon_BrakeLightSwitch_GetTestBit @ ram:00084120  (224 bytes)

/* As the base, and bit 6 of the same byte = pedal pressed */

void CCcMon_BrakeLightSwitch_GetTestBit(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  byte bStack_16;
  byte bStack_15;
  
  iVar1 = CCcMessage_GetTestBitPlace(param_4,&bStack_16);
  if (iVar1 != 0) {
    uVar2 = (uint)bStack_16;
    if (param_3 == 5) {
      if (*(int *)(param_1 + 4) == 1) {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_15;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_15;
      }
      iVar1 = CCcMon_BrakeLightSwitch_IsPressed(param_1);
      if (iVar1 == 0) {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & 0xbf;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | 0x40;
      }
    }
    else if (param_3 == 6) {
      if (*(char *)(param_1 + 8) == '\0') {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_15;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_15;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084120  addi -0x18,sp,sp
ram:00084124  st.w lp,0x14[sp]
ram:00084128  st.w r26,0x10[sp]
ram:0008412c  st.w r27,0xc[sp]
ram:00084130  st.w r28,0x8[sp]
ram:00084134  st.w r29,0x4[sp]
ram:00084138  mov r6,r27
ram:0008413a  mov r7,r28
ram:0008413c  mov r8,r26
ram:0008413e  zxb r9
ram:00084140  mov r9,r17
ram:00084142  mov r17,r6
ram:00084144  movea 0x2,sp,r7
ram:00084148  jarl 0x000863b0,lp
ram:0008414c  cmp r0,r10
ram:0008414e  be 0x000841e6
ram:00084150  ld.bu 0x2[sp],r29
ram:00084154  ld.bu 0x3[sp],r10
ram:00084158  mov r26,r11
ram:0008415a  cmp 0x5,r11
ram:0008415c  be 0x00084164
ram:0008415e  cmp 0x6,r11
ram:00084160  be 0x000841ba
ram:00084162  br 0x000841e6
ram:00084164  LAB_ram_00084164: ld.w 0x4[r27],r16
ram:00084168  cmp 0x1,r16
ram:0008416a  bne 0x00084180
ram:0008416c  mov r10,r15
ram:0008416e  not r15,r14
ram:00084170  mov r29,r13
ram:00084172  add r28,r13
ram:00084174  ld.bu 0x0[r13],r12
ram:00084178  and r14,r12
ram:0008417a  st.b r12,0x0[r13]
ram:0008417e  br 0x00084192
ram:00084180  LAB_ram_00084180: mov r10,r11
ram:00084182  mov r11,r10
ram:00084184  mov r29,r17
ram:00084186  add r28,r17
ram:00084188  ld.bu 0x0[r17],r16
ram:0008418c  or r10,r16
ram:0008418e  st.b r16,0x0[r17]
ram:00084192  LAB_ram_00084192: mov r27,r6
ram:00084194  jarl 0x000840a2,lp
ram:00084198  cmp r0,r10
ram:0008419a  be 0x000841a8
ram:0008419c  mov r29,r15
ram:0008419e  add r28,r15
ram:000841a0  mov r15,r14
ram:000841a2  set1 0x6,0x0[r14]
ram:000841a6  br 0x000841e6
ram:000841a8  LAB_ram_000841a8: mov r29,r13
ram:000841aa  add r28,r13
ram:000841ac  ld.bu 0x0[r13],r12
ram:000841b0  andi 0xbf,r12,r12
ram:000841b4  st.b r12,0x0[r13]
ram:000841b8  br 0x000841e6
ram:000841ba  LAB_ram_000841ba: ld.bu 0x8[r27],r11
ram:000841be  cmp r0,r11
ram:000841c0  bne 0x000841d4
ram:000841c2  not r10,r17
ram:000841c4  mov r29,r16
ram:000841c6  add r28,r16
ram:000841c8  ld.bu 0x0[r16],r15
ram:000841cc  and r17,r15
ram:000841ce  st.b r15,0x0[r16]
ram:000841d2  br 0x000841e6
ram:000841d4  LAB_ram_000841d4: mov r10,r14
ram:000841d6  mov r14,r13
ram:000841d8  mov r29,r12
ram:000841da  add r28,r12
ram:000841dc  ld.bu 0x0[r12],r11
ram:000841e0  or r13,r11
ram:000841e2  st.b r11,0x0[r12]
ram:000841e6  LAB_ram_000841e6: ld.w 0x14[sp],lp
ram:000841ea  ld.w 0x4[sp],r29
ram:000841ee  ld.w 0x8[sp],r28
ram:000841f2  ld.w 0xc[sp],r27
ram:000841f6  ld.w 0x10[sp],r26
ram:000841fa  addi 0x18,sp,sp
ram:000841fe  jmp [lp]
*/

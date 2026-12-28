// CCcMon_BrakeLightSwitch_GetTestBit @ ram:00083672  (224 bytes)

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
ram:00083672  addi -0x18,sp,sp
ram:00083676  st.w lp,0x14[sp]
ram:0008367a  st.w r26,0x10[sp]
ram:0008367e  st.w r27,0xc[sp]
ram:00083682  st.w r28,0x8[sp]
ram:00083686  st.w r29,0x4[sp]
ram:0008368a  mov r6,r27
ram:0008368c  mov r7,r28
ram:0008368e  mov r8,r26
ram:00083690  zxb r9
ram:00083692  mov r9,r17
ram:00083694  mov r17,r6
ram:00083696  movea 0x2,sp,r7
ram:0008369a  jarl 0x00085902,lp
ram:0008369e  cmp r0,r10
ram:000836a0  be 0x00083738
ram:000836a2  ld.bu 0x2[sp],r29
ram:000836a6  ld.bu 0x3[sp],r10
ram:000836aa  mov r26,r11
ram:000836ac  cmp 0x5,r11
ram:000836ae  be 0x000836b6
ram:000836b0  cmp 0x6,r11
ram:000836b2  be 0x0008370c
ram:000836b4  br 0x00083738
ram:000836b6  LAB_ram_000836b6: ld.w 0x4[r27],r16
ram:000836ba  cmp 0x1,r16
ram:000836bc  bne 0x000836d2
ram:000836be  mov r10,r15
ram:000836c0  not r15,r14
ram:000836c2  mov r29,r13
ram:000836c4  add r28,r13
ram:000836c6  ld.bu 0x0[r13],r12
ram:000836ca  and r14,r12
ram:000836cc  st.b r12,0x0[r13]
ram:000836d0  br 0x000836e4
ram:000836d2  LAB_ram_000836d2: mov r10,r11
ram:000836d4  mov r11,r10
ram:000836d6  mov r29,r17
ram:000836d8  add r28,r17
ram:000836da  ld.bu 0x0[r17],r16
ram:000836de  or r10,r16
ram:000836e0  st.b r16,0x0[r17]
ram:000836e4  LAB_ram_000836e4: mov r27,r6
ram:000836e6  jarl 0x000835f4,lp
ram:000836ea  cmp r0,r10
ram:000836ec  be 0x000836fa
ram:000836ee  mov r29,r15
ram:000836f0  add r28,r15
ram:000836f2  mov r15,r14
ram:000836f4  set1 0x6,0x0[r14]
ram:000836f8  br 0x00083738
ram:000836fa  LAB_ram_000836fa: mov r29,r13
ram:000836fc  add r28,r13
ram:000836fe  ld.bu 0x0[r13],r12
ram:00083702  andi 0xbf,r12,r12
ram:00083706  st.b r12,0x0[r13]
ram:0008370a  br 0x00083738
ram:0008370c  LAB_ram_0008370c: ld.bu 0x8[r27],r11
ram:00083710  cmp r0,r11
ram:00083712  bne 0x00083726
ram:00083714  not r10,r17
ram:00083716  mov r29,r16
ram:00083718  add r28,r16
ram:0008371a  ld.bu 0x0[r16],r15
ram:0008371e  and r17,r15
ram:00083720  st.b r15,0x0[r16]
ram:00083724  br 0x00083738
ram:00083726  LAB_ram_00083726: mov r10,r14
ram:00083728  mov r14,r13
ram:0008372a  mov r29,r12
ram:0008372c  add r28,r12
ram:0008372e  ld.bu 0x0[r12],r11
ram:00083732  or r13,r11
ram:00083734  st.b r11,0x0[r12]
ram:00083738  LAB_ram_00083738: ld.w 0x14[sp],lp
ram:0008373c  ld.w 0x4[sp],r29
ram:00083740  ld.w 0x8[sp],r28
ram:00083744  ld.w 0xc[sp],r27
ram:00083748  ld.w 0x10[sp],r26
ram:0008374c  addi 0x18,sp,sp
ram:00083750  jmp [lp]
*/

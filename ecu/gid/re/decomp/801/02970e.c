// FUN_ram_0002970e @ ram:0002970e  (290 bytes)

byte * FUN_ram_0002970e(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001abdc(param_2);
  bVar3 = DAT_ram_01045980 & 1;
  bVar4 = DAT_ram_01046350 & 0x10;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f7 >> 4;
  FUN_ram_0001abdc(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002970e  add -0x10,sp
ram:00029710  st.w lp,0xc[sp]
ram:00029714  st.w r27,0x8[sp]
ram:00029718  st.w r28,0x4[sp]
ram:0002971c  st.w r29,0x0[sp]
ram:00029720  mov r6,r28
ram:00029722  mov r7,r27
ram:00029724  mov 0x0,r29
ram:00029726  mov r27,r6
ram:00029728  jarl 0x0001abdc,lp
ram:0002972c  mov r10,r11
ram:0002972e  movhi 0x104,r0,r17
ram:00029732  ld.bu 0x5980[r17],r17
ram:00029736  andi 0x1,r17,r17
ram:0002973a  mov r17,r10
ram:0002973c  mov r10,r16
ram:0002973e  cmp r0,r16
ram:00029740  be 0x00029746
ram:00029742  mov 0x0,r10
ram:00029744  br 0x00029748
ram:00029746  LAB_ram_00029746: mov 0x1,r10
ram:00029748  LAB_ram_00029748: mov r29,r15
ram:0002974a  movea 0xef,r0,r18
ram:0002974e  and r18,r15
ram:00029750  andi 0x1,r10,r14
ram:00029754  shl 0x4,r14
ram:00029756  or r14,r15
ram:00029758  mov r15,r29
ram:0002975a  zxb r29
ram:0002975c  mov r11,r13
ram:0002975e  cmp r0,r13
ram:00029760  be 0x00029766
ram:00029762  mov 0x1,r10
ram:00029764  br 0x00029768
ram:00029766  LAB_ram_00029766: mov 0x0,r10
ram:00029768  LAB_ram_00029768: mov r29,r12
ram:0002976a  movea 0xfb,r0,r18
ram:0002976e  and r18,r12
ram:00029770  andi 0x1,r10,r11
ram:00029774  shl 0x2,r11
ram:00029776  or r11,r12
ram:00029778  mov r12,r29
ram:0002977a  zxb r29
ram:0002977c  mov 0x104633b,r17
ram:00029782  addi 0x15,r17,r10
ram:00029786  ld.bu 0x0[r10],r15
ram:0002978a  andi 0x10,r15,r16
ram:0002978e  cmp r0,r16
ram:00029790  be 0x00029796
ram:00029792  mov 0x1,r10
ram:00029794  br 0x00029798
ram:00029796  LAB_ram_00029796: mov 0x0,r10
ram:00029798  LAB_ram_00029798: mov r29,r14
ram:0002979a  movea 0xfd,r0,r18
ram:0002979e  and r18,r14
ram:000297a0  andi 0x1,r10,r13
ram:000297a4  shl 0x1,r13
ram:000297a6  or r13,r14
ram:000297a8  mov r14,r29
ram:000297aa  zxb r29
ram:000297ac  movhi 0x104,r0,r11
ram:000297b0  ld.bu 0x6334[r11],r11
ram:000297b4  mov r11,r12
ram:000297b6  shr 0x5,r12
ram:000297b8  mov r12,r10
ram:000297ba  zxb r10
ram:000297bc  andi 0x1,r10,r17
ram:000297c0  cmp r0,r17
ram:000297c2  setfe r10
ram:000297c6  mov r29,r16
ram:000297c8  movea 0xdf,r0,r18
ram:000297cc  and r18,r16
ram:000297ce  andi 0x1,r10,r15
ram:000297d2  shl 0x5,r15
ram:000297d4  or r15,r16
ram:000297d6  mov r16,r29
ram:000297d8  zxb r29
ram:000297da  mov 0x10462e2,r13
ram:000297e0  addi 0x15,r13,r14
ram:000297e4  ld.bu 0x0[r14],r11
ram:000297e8  mov r11,r12
ram:000297ea  shr 0x4,r12
ram:000297ec  mov r12,r10
ram:000297ee  zxb r10
ram:000297f0  andi 0x1,r10,r17
ram:000297f4  cmp r0,r17
ram:000297f6  setfe r10
ram:000297fa  mov r29,r16
ram:000297fc  movea 0xfe,r0,r18
ram:00029800  and r18,r16
ram:00029802  andi 0x1,r10,r15
ram:00029806  or r15,r16
ram:00029808  mov r16,r29
ram:0002980a  zxb r29
ram:0002980c  mov r27,r6
ram:0002980e  jarl 0x0001abdc,lp
ram:00029812  st.b r29,0x0[r28]
ram:00029816  mov r28,r11
ram:00029818  mov r11,r10
ram:0002981a  ld.w 0xc[sp],lp
ram:0002981e  ld.w 0x0[sp],r29
ram:00029822  ld.w 0x4[sp],r28
ram:00029826  ld.w 0x8[sp],r27
ram:0002982a  addi 0x10,sp,sp
ram:0002982e  jmp [lp]
*/

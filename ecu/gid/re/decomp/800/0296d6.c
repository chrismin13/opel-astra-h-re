// FUN_ram_000296d6 @ ram:000296d6  (290 bytes)

byte * FUN_ram_000296d6(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001abdc(param_2);
  bVar3 = DAT_ram_01045058 & 1;
  bVar4 = DAT_ram_01045a24 & 0x10;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cb >> 4;
  FUN_ram_0001abdc(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000296d6  add -0x10,sp
ram:000296d8  st.w lp,0xc[sp]
ram:000296dc  st.w r27,0x8[sp]
ram:000296e0  st.w r28,0x4[sp]
ram:000296e4  st.w r29,0x0[sp]
ram:000296e8  mov r6,r28
ram:000296ea  mov r7,r27
ram:000296ec  mov 0x0,r29
ram:000296ee  mov r27,r6
ram:000296f0  jarl 0x0001abdc,lp
ram:000296f4  mov r10,r11
ram:000296f6  movhi 0x104,r0,r17
ram:000296fa  ld.bu 0x5058[r17],r17
ram:000296fe  andi 0x1,r17,r17
ram:00029702  mov r17,r10
ram:00029704  mov r10,r16
ram:00029706  cmp r0,r16
ram:00029708  be 0x0002970e
ram:0002970a  mov 0x0,r10
ram:0002970c  br 0x00029710
ram:0002970e  LAB_ram_0002970e: mov 0x1,r10
ram:00029710  LAB_ram_00029710: mov r29,r15
ram:00029712  movea 0xef,r0,r18
ram:00029716  and r18,r15
ram:00029718  andi 0x1,r10,r14
ram:0002971c  shl 0x4,r14
ram:0002971e  or r14,r15
ram:00029720  mov r15,r29
ram:00029722  zxb r29
ram:00029724  mov r11,r13
ram:00029726  cmp r0,r13
ram:00029728  be 0x0002972e
ram:0002972a  mov 0x1,r10
ram:0002972c  br 0x00029730
ram:0002972e  LAB_ram_0002972e: mov 0x0,r10
ram:00029730  LAB_ram_00029730: mov r29,r12
ram:00029732  movea 0xfb,r0,r18
ram:00029736  and r18,r12
ram:00029738  andi 0x1,r10,r11
ram:0002973c  shl 0x2,r11
ram:0002973e  or r11,r12
ram:00029740  mov r12,r29
ram:00029742  zxb r29
ram:00029744  mov 0x1045a0f,r17
ram:0002974a  addi 0x15,r17,r10
ram:0002974e  ld.bu 0x0[r10],r15
ram:00029752  andi 0x10,r15,r16
ram:00029756  cmp r0,r16
ram:00029758  be 0x0002975e
ram:0002975a  mov 0x1,r10
ram:0002975c  br 0x00029760
ram:0002975e  LAB_ram_0002975e: mov 0x0,r10
ram:00029760  LAB_ram_00029760: mov r29,r14
ram:00029762  movea 0xfd,r0,r18
ram:00029766  and r18,r14
ram:00029768  andi 0x1,r10,r13
ram:0002976c  shl 0x1,r13
ram:0002976e  or r13,r14
ram:00029770  mov r14,r29
ram:00029772  zxb r29
ram:00029774  movhi 0x104,r0,r11
ram:00029778  ld.bu 0x5a08[r11],r11
ram:0002977c  mov r11,r12
ram:0002977e  shr 0x5,r12
ram:00029780  mov r12,r10
ram:00029782  zxb r10
ram:00029784  andi 0x1,r10,r17
ram:00029788  cmp r0,r17
ram:0002978a  setfe r10
ram:0002978e  mov r29,r16
ram:00029790  movea 0xdf,r0,r18
ram:00029794  and r18,r16
ram:00029796  andi 0x1,r10,r15
ram:0002979a  shl 0x5,r15
ram:0002979c  or r15,r16
ram:0002979e  mov r16,r29
ram:000297a0  zxb r29
ram:000297a2  mov 0x10459b6,r13
ram:000297a8  addi 0x15,r13,r14
ram:000297ac  ld.bu 0x0[r14],r11
ram:000297b0  mov r11,r12
ram:000297b2  shr 0x4,r12
ram:000297b4  mov r12,r10
ram:000297b6  zxb r10
ram:000297b8  andi 0x1,r10,r17
ram:000297bc  cmp r0,r17
ram:000297be  setfe r10
ram:000297c2  mov r29,r16
ram:000297c4  movea 0xfe,r0,r18
ram:000297c8  and r18,r16
ram:000297ca  andi 0x1,r10,r15
ram:000297ce  or r15,r16
ram:000297d0  mov r16,r29
ram:000297d2  zxb r29
ram:000297d4  mov r27,r6
ram:000297d6  jarl 0x0001abdc,lp
ram:000297da  st.b r29,0x0[r28]
ram:000297de  mov r28,r11
ram:000297e0  mov r11,r10
ram:000297e2  ld.w 0xc[sp],lp
ram:000297e6  ld.w 0x0[sp],r29
ram:000297ea  ld.w 0x4[sp],r28
ram:000297ee  ld.w 0x8[sp],r27
ram:000297f2  addi 0x10,sp,sp
ram:000297f6  jmp [lp]
*/

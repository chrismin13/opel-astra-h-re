// sig_ls_115_b0_7f8 @ ram:0002969c  (290 bytes)

/* Reads LS 115 byte 0 with its validity bit; status 0 = good (status bit 4 set unless LS 108 b0.0
   (engine data present) set) */

byte * sig_ls_115_b0_7f8(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_115_b0_get(param_2);
  bVar3 = DAT_ram_010d4b4c & 1;
  bVar4 = DAT_ram_010d5560 & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5507 >> 3;
  raw_ls_115_b0_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002969c  add -0x10,sp
ram:0002969e  st.w lp,0xc[sp]
ram:000296a2  st.w r27,0x8[sp]
ram:000296a6  st.w r28,0x4[sp]
ram:000296aa  st.w r29,0x0[sp]
ram:000296ae  mov r6,r28
ram:000296b0  mov r7,r27
ram:000296b2  mov 0x0,r29
ram:000296b4  mov r27,r6
ram:000296b6  jarl 0x0001ac2c,lp
ram:000296ba  mov r10,r11
ram:000296bc  movhi 0x10d,r0,r17
ram:000296c0  ld.bu 0x4b4c[r17],r17
ram:000296c4  andi 0x1,r17,r17
ram:000296c8  mov r17,r10
ram:000296ca  mov r10,r16
ram:000296cc  cmp r0,r16
ram:000296ce  be 0x000296d4
ram:000296d0  mov 0x0,r10
ram:000296d2  br 0x000296d6
ram:000296d4  LAB_ram_000296d4: mov 0x1,r10
ram:000296d6  LAB_ram_000296d6: mov r29,r15
ram:000296d8  movea 0xef,r0,r18
ram:000296dc  and r18,r15
ram:000296de  andi 0x1,r10,r14
ram:000296e2  shl 0x4,r14
ram:000296e4  or r14,r15
ram:000296e6  mov r15,r29
ram:000296e8  zxb r29
ram:000296ea  mov r11,r13
ram:000296ec  cmp r0,r13
ram:000296ee  be 0x000296f4
ram:000296f0  mov 0x1,r10
ram:000296f2  br 0x000296f6
ram:000296f4  LAB_ram_000296f4: mov 0x0,r10
ram:000296f6  LAB_ram_000296f6: mov r29,r12
ram:000296f8  movea 0xfb,r0,r18
ram:000296fc  and r18,r12
ram:000296fe  andi 0x1,r10,r11
ram:00029702  shl 0x2,r11
ram:00029704  or r11,r12
ram:00029706  mov r12,r29
ram:00029708  zxb r29
ram:0002970a  mov 0x10d554b,r17
ram:00029710  addi 0x15,r17,r10
ram:00029714  ld.bu 0x0[r10],r15
ram:00029718  andi 0x8,r15,r16
ram:0002971c  cmp r0,r16
ram:0002971e  be 0x00029724
ram:00029720  mov 0x1,r10
ram:00029722  br 0x00029726
ram:00029724  LAB_ram_00029724: mov 0x0,r10
ram:00029726  LAB_ram_00029726: mov r29,r14
ram:00029728  movea 0xfd,r0,r18
ram:0002972c  and r18,r14
ram:0002972e  andi 0x1,r10,r13
ram:00029732  shl 0x1,r13
ram:00029734  or r13,r14
ram:00029736  mov r14,r29
ram:00029738  zxb r29
ram:0002973a  movhi 0x10d,r0,r11
ram:0002973e  ld.bu 0x5544[r11],r11
ram:00029742  mov r11,r12
ram:00029744  shr 0x5,r12
ram:00029746  mov r12,r10
ram:00029748  zxb r10
ram:0002974a  andi 0x1,r10,r17
ram:0002974e  cmp r0,r17
ram:00029750  setfe r10
ram:00029754  mov r29,r16
ram:00029756  movea 0xdf,r0,r18
ram:0002975a  and r18,r16
ram:0002975c  andi 0x1,r10,r15
ram:00029760  shl 0x5,r15
ram:00029762  or r15,r16
ram:00029764  mov r16,r29
ram:00029766  zxb r29
ram:00029768  mov 0x10d54f2,r13
ram:0002976e  addi 0x15,r13,r14
ram:00029772  ld.bu 0x0[r14],r11
ram:00029776  mov r11,r12
ram:00029778  shr 0x3,r12
ram:0002977a  mov r12,r10
ram:0002977c  zxb r10
ram:0002977e  andi 0x1,r10,r17
ram:00029782  cmp r0,r17
ram:00029784  setfe r10
ram:00029788  mov r29,r16
ram:0002978a  movea 0xfe,r0,r18
ram:0002978e  and r18,r16
ram:00029790  andi 0x1,r10,r15
ram:00029794  or r15,r16
ram:00029796  mov r16,r29
ram:00029798  zxb r29
ram:0002979a  mov r27,r6
ram:0002979c  jarl 0x0001ac2c,lp
ram:000297a0  st.b r29,0x0[r28]
ram:000297a4  mov r28,r11
ram:000297a6  mov r11,r10
ram:000297a8  ld.w 0xc[sp],lp
ram:000297ac  ld.w 0x0[sp],r29
ram:000297b0  ld.w 0x4[sp],r28
ram:000297b4  ld.w 0x8[sp],r27
ram:000297b8  addi 0x10,sp,sp
ram:000297bc  jmp [lp]
*/

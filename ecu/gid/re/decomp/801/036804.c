// FUN_ram_00036804 @ ram:00036804  (374 bytes)

void FUN_ram_00036804(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 uVar5;
  byte bStack_19;
  byte bStack_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar4 = eeprom_read(0x8a,&bStack_19,1);
  if (iVar4 == 0) {
    bStack_19 = 0;
  }
  else {
    bStack_19 = bStack_19 & 0xf;
  }
  *param_1 = bStack_19;
  bVar1 = FUN_ram_000367bc(param_1);
  param_1[1] = bVar1;
  bVar1 = FUN_ram_00036774(param_1);
  param_1[2] = bVar1;
  bVar1 = FUN_ram_000366b2(param_1);
  param_1[3] = bVar1;
  if (param_1[3] == 0) {
    param_1[0xe] = 0;
  }
  else {
    param_1[0xe] = 1;
  }
  if (((param_1[3] == 0) || (param_1[2] == 0)) || (param_1[1] == 0)) {
    param_1[0xd] = 0;
  }
  else {
    param_1[0xd] = 1;
  }
  iVar4 = eeprom_read(0x8c,param_1 + 4,2);
  if (iVar4 == 0) {
    param_1[4] = 0;
    param_1[5] = 0;
  }
  bVar1 = 0;
  bVar2 = 1;
  bVar3 = 1;
  iVar4 = eeprom_read(0x116,&bStack_18,4);
  if (iVar4 != 0) {
    uVar5 = 0;
    if ((0x1f < bStack_18) && (bStack_18 < 0x22)) {
      uVar5 = local_17;
    }
    bVar1 = FUN_ram_000a85d0(uVar5);
    bVar2 = FUN_ram_000a85d0(local_16);
    bVar3 = FUN_ram_000a85d0(local_15);
  }
  param_1[6] = bVar1;
  param_1[7] = bVar2;
  param_1[8] = bVar3;
  eeprom_read(0x88,param_1 + 10,1);
  eeprom_read(0x87,param_1 + 9,1);
  eeprom_read(0x89,param_1 + 0xb,1);
  eeprom_read(0x8b,param_1 + 0xc,1);
  return;
}


/* ---- disassembly ----
ram:00036804  addi -0x1c,sp,sp
ram:00036808  st.w lp,0x18[sp]
ram:0003680c  st.w r26,0x14[sp]
ram:00036810  st.w r27,0x10[sp]
ram:00036814  st.w r28,0xc[sp]
ram:00036818  st.w r29,0x8[sp]
ram:0003681c  mov r6,r29
ram:0003681e  movea 0x8a,r0,r6
ram:00036822  movea 0x3,sp,r7
ram:00036826  mov 0x1,r8
ram:00036828  jarl 0x0006aab0,lp
ram:0003682c  cmp r0,r10
ram:0003682e  be 0x00036840
ram:00036830  ld.bu 0x3[sp],r17
ram:00036834  andi 0xf,r17,r16
ram:00036838  mov r16,r15
ram:0003683a  zxb r15
ram:0003683c  mov r15,r10
ram:0003683e  br 0x00036842
ram:00036840  LAB_ram_00036840: mov 0x0,r10
ram:00036842  LAB_ram_00036842: st.b r10,0x0[r29]
ram:00036846  mov r29,r6
ram:00036848  jarl 0x000367bc,lp
ram:0003684c  st.b r10,0x1[r29]
ram:00036850  mov r29,r6
ram:00036852  jarl 0x00036774,lp
ram:00036856  st.b r10,0x2[r29]
ram:0003685a  mov r29,r6
ram:0003685c  jarl 0x000366b2,lp
ram:00036860  st.b r10,0x3[r29]
ram:00036864  ld.bu 0x3[r29],r14
ram:00036868  cmp r0,r14
ram:0003686a  be 0x00036874
ram:0003686c  mov 0x1,r13
ram:0003686e  st.b r13,0xe[r29]
ram:00036872  br 0x00036878
ram:00036874  LAB_ram_00036874: st.b r0,0xe[r29]
ram:00036878  LAB_ram_00036878: ld.bu 0x3[r29],r12
ram:0003687c  cmp r0,r12
ram:0003687e  be 0x00036898
ram:00036880  ld.bu 0x2[r29],r11
ram:00036884  cmp r0,r11
ram:00036886  be 0x00036898
ram:00036888  ld.bu 0x1[r29],r10
ram:0003688c  cmp r0,r10
ram:0003688e  be 0x00036898
ram:00036890  mov 0x1,r17
ram:00036892  st.b r17,0xd[r29]
ram:00036896  br 0x0003689c
ram:00036898  LAB_ram_00036898: st.b r0,0xd[r29]
ram:0003689c  LAB_ram_0003689c: movea 0x4,r29,r7
ram:000368a0  movea 0x8c,r0,r6
ram:000368a4  mov 0x2,r8
ram:000368a6  jarl 0x0006aab0,lp
ram:000368aa  cmp r0,r10
ram:000368ac  bne 0x000368b2
ram:000368ae  st.h r0,0x4[r29]
ram:000368b2  LAB_ram_000368b2: mov 0x0,r28
ram:000368b4  mov 0x1,r27
ram:000368b6  mov 0x1,r26
ram:000368b8  movea 0x116,r0,r6
ram:000368bc  movea 0x4,sp,r7
ram:000368c0  mov 0x4,r8
ram:000368c2  jarl 0x0006aab0,lp
ram:000368c6  cmp r0,r10
ram:000368c8  be 0x0003691c
ram:000368ca  ld.bu 0x4[sp],r16
ram:000368ce  addi -0x20,r16,r0
ram:000368d2  bnc 0x000368ea
ram:000368d4  ld.bu 0x4[sp],r15
ram:000368d8  addi -0x22,r15,r0
ram:000368dc  bc 0x000368ea
ram:000368de  movea 0x4,sp,r13
ram:000368e2  addi 0x1,r13,r14
ram:000368e6  ld.bu 0x0[r14],r28
ram:000368ea  LAB_ram_000368ea: mov r28,r12
ram:000368ec  mov r12,r6
ram:000368ee  jarl 0x000a85d0,lp
ram:000368f2  mov r10,r28
ram:000368f4  movea 0x4,sp,r10
ram:000368f8  addi 0x2,r10,r11
ram:000368fc  ld.bu 0x0[r11],r17
ram:00036900  mov r17,r6
ram:00036902  jarl 0x000a85d0,lp
ram:00036906  mov r10,r27
ram:00036908  movea 0x4,sp,r15
ram:0003690c  addi 0x3,r15,r16
ram:00036910  ld.bu 0x0[r16],r14
ram:00036914  mov r14,r6
ram:00036916  jarl 0x000a85d0,lp
ram:0003691a  mov r10,r26
ram:0003691c  LAB_ram_0003691c: st.b r28,0x6[r29]
ram:00036920  st.b r27,0x7[r29]
ram:00036924  st.b r26,0x8[r29]
ram:00036928  movea 0xa,r29,r7
ram:0003692c  movea 0x88,r0,r6
ram:00036930  mov 0x1,r8
ram:00036932  jarl 0x0006aab0,lp
ram:00036936  movea 0x9,r29,r7
ram:0003693a  movea 0x87,r0,r6
ram:0003693e  mov 0x1,r8
ram:00036940  jarl 0x0006aab0,lp
ram:00036944  movea 0xb,r29,r7
ram:00036948  movea 0x89,r0,r6
ram:0003694c  mov 0x1,r8
ram:0003694e  jarl 0x0006aab0,lp
ram:00036952  movea 0xc,r29,r7
ram:00036956  movea 0x8b,r0,r6
ram:0003695a  mov 0x1,r8
ram:0003695c  jarl 0x0006aab0,lp
ram:00036960  ld.w 0x18[sp],lp
ram:00036964  ld.w 0x8[sp],r29
ram:00036968  ld.w 0xc[sp],r28
ram:0003696c  ld.w 0x10[sp],r27
ram:00036970  ld.w 0x14[sp],r26
ram:00036974  addi 0x1c,sp,sp
ram:00036978  jmp [lp]
*/

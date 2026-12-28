// timerlist_find @ ram:00036394  (200 bytes)

/* (list, time) Binary search */

uint timerlist_find(char *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = true;
  uVar2 = 0;
  uVar5 = 0xff;
  uVar3 = (uint)(byte)(*param_1 - 1);
  if (*param_1 != '\0') {
    while ((uVar2 <= uVar3 && (bVar1))) {
      uVar4 = (uVar3 + uVar2) / 2;
      if (*(uint *)(param_1 + uVar4 * 8 + 8) < param_2) {
        if (uVar4 == 0) {
          bVar1 = false;
        }
        else {
          uVar3 = uVar4 - 1 & 0xff;
        }
      }
      else if (param_2 < *(uint *)(param_1 + uVar4 * 8 + 8)) {
        if (uVar4 < 0xfd) {
          uVar2 = uVar4 + 1 & 0xff;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
        uVar5 = uVar4;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00036394  add -0x8,sp
ram:00036396  st.w r28,0x4[sp]
ram:0003639a  st.w r29,0x0[sp]
ram:0003639e  mov r7,r28
ram:000363a0  mov 0x1,r9
ram:000363a2  mov 0x0,r8
ram:000363a4  movea 0xff,r0,r29
ram:000363a8  ld.bu 0x0[r6],r17
ram:000363ac  addi -0x1,r17,r16
ram:000363b0  mov r16,r15
ram:000363b2  zxb r15
ram:000363b4  mov r15,r7
ram:000363b6  ld.bu 0x0[r6],r14
ram:000363ba  cmp r0,r14
ram:000363bc  bnh 0x00036448
ram:000363be  br 0x00036438
ram:000363c0  LAB_ram_000363c0: mov r8,r13
ram:000363c2  mov r7,r12
ram:000363c4  add r13,r12
ram:000363c6  mov r12,r11
ram:000363c8  mov r11,r10
ram:000363ca  shr 0x1f,r10
ram:000363cc  mov r12,r17
ram:000363ce  add r10,r17
ram:000363d0  mov r17,r16
ram:000363d2  sar 0x1,r16
ram:000363d4  mov r16,r15
ram:000363d6  zxb r15
ram:000363d8  mov r15,r13
ram:000363da  shl 0x3,r13
ram:000363dc  mov r13,r14
ram:000363de  movea 0x4,r6,r11
ram:000363e2  mov r14,r12
ram:000363e4  add r11,r12
ram:000363e6  ld.w 0x4[r12],r10
ram:000363ea  cmp r10,r28
ram:000363ec  bnh 0x00036406
ram:000363ee  mov r15,r17
ram:000363f0  cmp r0,r17
ram:000363f2  be 0x00036402
ram:000363f4  mov r15,r16
ram:000363f6  addi -0x1,r16,r15
ram:000363fa  mov r15,r14
ram:000363fc  zxb r14
ram:000363fe  mov r14,r7
ram:00036400  br 0x00036438
ram:00036402  LAB_ram_00036402: mov 0x0,r9
ram:00036404  br 0x00036438
ram:00036406  LAB_ram_00036406: mov r15,r12
ram:00036408  shl 0x3,r12
ram:0003640a  mov r12,r13
ram:0003640c  movea 0x4,r6,r10
ram:00036410  mov r13,r11
ram:00036412  add r10,r11
ram:00036414  ld.w 0x4[r11],r17
ram:00036418  cmp r17,r28
ram:0003641a  bnc 0x00036434
ram:0003641c  mov r15,r16
ram:0003641e  addi -0xfd,r16,r0
ram:00036422  bc 0x00036430
ram:00036424  addi 0x1,r15,r14
ram:00036428  mov r14,r13
ram:0003642a  zxb r13
ram:0003642c  mov r13,r8
ram:0003642e  br 0x00036438
ram:00036430  LAB_ram_00036430: mov 0x0,r9
ram:00036432  br 0x00036438
ram:00036434  LAB_ram_00036434: mov 0x0,r9
ram:00036436  mov r15,r29
ram:00036438  LAB_ram_00036438: mov r7,r12
ram:0003643a  mov r8,r11
ram:0003643c  cmp r11,r12
ram:0003643e  bnc 0x00036442
ram:00036440  br 0x00036448
ram:00036442  LAB_ram_00036442: mov r9,r10
ram:00036444  cmp r0,r10
ram:00036446  bne 0x000363c0
ram:00036448  LAB_ram_00036448: mov r29,r17
ram:0003644a  mov r17,r11
ram:0003644c  zxb r11
ram:0003644e  mov r11,r10
ram:00036450  ld.w 0x0[sp],r29
ram:00036454  ld.w 0x4[sp],r28
ram:00036458  add 0x8,sp
ram:0003645a  jmp [lp]
*/

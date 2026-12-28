// timerlist_find @ ram:00036382  (200 bytes)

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
ram:00036382  add -0x8,sp
ram:00036384  st.w r28,0x4[sp]
ram:00036388  st.w r29,0x0[sp]
ram:0003638c  mov r7,r28
ram:0003638e  mov 0x1,r9
ram:00036390  mov 0x0,r8
ram:00036392  movea 0xff,r0,r29
ram:00036396  ld.bu 0x0[r6],r17
ram:0003639a  addi -0x1,r17,r16
ram:0003639e  mov r16,r15
ram:000363a0  zxb r15
ram:000363a2  mov r15,r7
ram:000363a4  ld.bu 0x0[r6],r14
ram:000363a8  cmp r0,r14
ram:000363aa  bnh 0x00036436
ram:000363ac  br 0x00036426
ram:000363ae  LAB_ram_000363ae: mov r8,r13
ram:000363b0  mov r7,r12
ram:000363b2  add r13,r12
ram:000363b4  mov r12,r11
ram:000363b6  mov r11,r10
ram:000363b8  shr 0x1f,r10
ram:000363ba  mov r12,r17
ram:000363bc  add r10,r17
ram:000363be  mov r17,r16
ram:000363c0  sar 0x1,r16
ram:000363c2  mov r16,r15
ram:000363c4  zxb r15
ram:000363c6  mov r15,r13
ram:000363c8  shl 0x3,r13
ram:000363ca  mov r13,r14
ram:000363cc  movea 0x4,r6,r11
ram:000363d0  mov r14,r12
ram:000363d2  add r11,r12
ram:000363d4  ld.w 0x4[r12],r10
ram:000363d8  cmp r10,r28
ram:000363da  bnh 0x000363f4
ram:000363dc  mov r15,r17
ram:000363de  cmp r0,r17
ram:000363e0  be 0x000363f0
ram:000363e2  mov r15,r16
ram:000363e4  addi -0x1,r16,r15
ram:000363e8  mov r15,r14
ram:000363ea  zxb r14
ram:000363ec  mov r14,r7
ram:000363ee  br 0x00036426
ram:000363f0  LAB_ram_000363f0: mov 0x0,r9
ram:000363f2  br 0x00036426
ram:000363f4  LAB_ram_000363f4: mov r15,r12
ram:000363f6  shl 0x3,r12
ram:000363f8  mov r12,r13
ram:000363fa  movea 0x4,r6,r10
ram:000363fe  mov r13,r11
ram:00036400  add r10,r11
ram:00036402  ld.w 0x4[r11],r17
ram:00036406  cmp r17,r28
ram:00036408  bnc 0x00036422
ram:0003640a  mov r15,r16
ram:0003640c  addi -0xfd,r16,r0
ram:00036410  bc 0x0003641e
ram:00036412  addi 0x1,r15,r14
ram:00036416  mov r14,r13
ram:00036418  zxb r13
ram:0003641a  mov r13,r8
ram:0003641c  br 0x00036426
ram:0003641e  LAB_ram_0003641e: mov 0x0,r9
ram:00036420  br 0x00036426
ram:00036422  LAB_ram_00036422: mov 0x0,r9
ram:00036424  mov r15,r29
ram:00036426  LAB_ram_00036426: mov r7,r12
ram:00036428  mov r8,r11
ram:0003642a  cmp r11,r12
ram:0003642c  bnc 0x00036430
ram:0003642e  br 0x00036436
ram:00036430  LAB_ram_00036430: mov r9,r10
ram:00036432  cmp r0,r10
ram:00036434  bne 0x000363ae
ram:00036436  LAB_ram_00036436: mov r29,r17
ram:00036438  mov r17,r11
ram:0003643a  zxb r11
ram:0003643c  mov r11,r10
ram:0003643e  ld.w 0x0[sp],r29
ram:00036442  ld.w 0x4[sp],r28
ram:00036446  add 0x8,sp
ram:00036448  jmp [lp]
*/

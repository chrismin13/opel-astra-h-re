// CTypewriter_Position @ ram:00062e1c  (120 bytes)

/* 0 = function key 1, then line 1 (40), line 2 (40), line 3 (15), remaining function keys */

int CTypewriter_Position(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    iVar1 = param_1 + 0xbfc;
  }
  else {
    uVar2 = (uint)*(byte *)(param_1 + 0x48c);
    if (uVar2 < param_2) {
      uVar3 = *(byte *)(param_1 + 0x48d) + uVar2;
      if (uVar3 < param_2) {
        uVar4 = *(byte *)(param_1 + 0x48e) + uVar3;
        uVar2 = uVar4 & 0xff;
        if (uVar2 < param_2) {
          iVar1 = 0;
          if (param_2 < (*(byte *)(param_1 + 0x48f) + uVar4 & 0xff)) {
            iVar1 = (param_2 - uVar2) * 0x14 + param_1 + 0xbfc;
          }
        }
        else {
          iVar1 = (param_2 - uVar3) * 0x14 + param_1 + 0xabc;
        }
      }
      else {
        iVar1 = (param_2 - uVar2) * 0x14 + param_1 + 0x79c;
      }
    }
    else {
      iVar1 = param_1 + 0x47c + param_2 * 0x14;
    }
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00062e1c  zxb r7
ram:00062e1e  cmp r0,r7
ram:00062e20  bne 0x00062e28
ram:00062e22  movea 0xbfc,r6,r10
ram:00062e26  br 0x00062e92
ram:00062e28  LAB_ram_00062e28: ld.bu 0x48c[r6],r10
ram:00062e2c  cmp r10,r7
ram:00062e2e  bh 0x00062e3c
ram:00062e30  mulhi 0x14,r7,r12
ram:00062e34  movea 0x47c,r6,r10
ram:00062e38  add r12,r10
ram:00062e3a  br 0x00062e92
ram:00062e3c  LAB_ram_00062e3c: ld.bu 0x48d[r6],r11
ram:00062e40  mov r10,r12
ram:00062e42  add r12,r11
ram:00062e44  cmp r11,r7
ram:00062e46  bgt 0x00062e58
ram:00062e48  mov r7,r10
ram:00062e4a  sub r12,r10
ram:00062e4c  mul 0x14,r10,r0
ram:00062e50  movea 0x79c,r6,r16
ram:00062e54  add r16,r10
ram:00062e56  br 0x00062e92
ram:00062e58  LAB_ram_00062e58: ld.bu 0x48e[r6],r13
ram:00062e5c  add r11,r13
ram:00062e5e  mov r13,r12
ram:00062e60  zxb r12
ram:00062e62  cmp r12,r7
ram:00062e64  bh 0x00062e76
ram:00062e66  mov r7,r10
ram:00062e68  sub r11,r10
ram:00062e6a  mul 0x14,r10,r0
ram:00062e6e  movea 0xabc,r6,r14
ram:00062e72  add r14,r10
ram:00062e74  br 0x00062e92
ram:00062e76  LAB_ram_00062e76: ld.bu 0x48f[r6],r16
ram:00062e7a  mov 0x0,r10
ram:00062e7c  add r13,r16
ram:00062e7e  zxb r16
ram:00062e80  cmp r16,r7
ram:00062e82  bnc 0x00062e92
ram:00062e84  mov r7,r10
ram:00062e86  sub r12,r10
ram:00062e88  mul 0x14,r10,r0
ram:00062e8c  movea 0xbfc,r6,r15
ram:00062e90  add r15,r10
ram:00062e92  LAB_ram_00062e92: jmp [lp]
*/

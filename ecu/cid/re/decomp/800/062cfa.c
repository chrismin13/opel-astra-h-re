// CTypewriter_Position @ ram:00062cfa  (120 bytes)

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
ram:00062cfa  zxb r7
ram:00062cfc  cmp r0,r7
ram:00062cfe  bne 0x00062d06
ram:00062d00  movea 0xbfc,r6,r10
ram:00062d04  br 0x00062d70
ram:00062d06  LAB_ram_00062d06: ld.bu 0x48c[r6],r10
ram:00062d0a  cmp r10,r7
ram:00062d0c  bh 0x00062d1a
ram:00062d0e  mulhi 0x14,r7,r12
ram:00062d12  movea 0x47c,r6,r10
ram:00062d16  add r12,r10
ram:00062d18  br 0x00062d70
ram:00062d1a  LAB_ram_00062d1a: ld.bu 0x48d[r6],r11
ram:00062d1e  mov r10,r12
ram:00062d20  add r12,r11
ram:00062d22  cmp r11,r7
ram:00062d24  bgt 0x00062d36
ram:00062d26  mov r7,r10
ram:00062d28  sub r12,r10
ram:00062d2a  mul 0x14,r10,r0
ram:00062d2e  movea 0x79c,r6,r16
ram:00062d32  add r16,r10
ram:00062d34  br 0x00062d70
ram:00062d36  LAB_ram_00062d36: ld.bu 0x48e[r6],r13
ram:00062d3a  add r11,r13
ram:00062d3c  mov r13,r12
ram:00062d3e  zxb r12
ram:00062d40  cmp r12,r7
ram:00062d42  bh 0x00062d54
ram:00062d44  mov r7,r10
ram:00062d46  sub r11,r10
ram:00062d48  mul 0x14,r10,r0
ram:00062d4c  movea 0xabc,r6,r14
ram:00062d50  add r14,r10
ram:00062d52  br 0x00062d70
ram:00062d54  LAB_ram_00062d54: ld.bu 0x48f[r6],r16
ram:00062d58  mov 0x0,r10
ram:00062d5a  add r13,r16
ram:00062d5c  zxb r16
ram:00062d5e  cmp r16,r7
ram:00062d60  bnc 0x00062d70
ram:00062d62  mov r7,r10
ram:00062d64  sub r12,r10
ram:00062d66  mul 0x14,r10,r0
ram:00062d6a  movea 0xbfc,r6,r15
ram:00062d6e  add r15,r10
ram:00062d70  LAB_ram_00062d70: jmp [lp]
*/

// FUN_ram_000644d8 @ ram:000644d8  (120 bytes)

int FUN_ram_000644d8(int param_1,uint param_2)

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
ram:000644d8  zxb r7
ram:000644da  cmp r0,r7
ram:000644dc  bne 0x000644e4
ram:000644de  movea 0xbfc,r6,r10
ram:000644e2  br 0x0006454e
ram:000644e4  LAB_ram_000644e4: ld.bu 0x48c[r6],r10
ram:000644e8  cmp r10,r7
ram:000644ea  bh 0x000644f8
ram:000644ec  mulhi 0x14,r7,r12
ram:000644f0  movea 0x47c,r6,r10
ram:000644f4  add r12,r10
ram:000644f6  br 0x0006454e
ram:000644f8  LAB_ram_000644f8: ld.bu 0x48d[r6],r11
ram:000644fc  mov r10,r12
ram:000644fe  add r12,r11
ram:00064500  cmp r11,r7
ram:00064502  bgt 0x00064514
ram:00064504  mov r7,r10
ram:00064506  sub r12,r10
ram:00064508  mul 0x14,r10,r0
ram:0006450c  movea 0x79c,r6,r16
ram:00064510  add r16,r10
ram:00064512  br 0x0006454e
ram:00064514  LAB_ram_00064514: ld.bu 0x48e[r6],r13
ram:00064518  add r11,r13
ram:0006451a  mov r13,r12
ram:0006451c  zxb r12
ram:0006451e  cmp r12,r7
ram:00064520  bh 0x00064532
ram:00064522  mov r7,r10
ram:00064524  sub r11,r10
ram:00064526  mul 0x14,r10,r0
ram:0006452a  movea 0xabc,r6,r14
ram:0006452e  add r14,r10
ram:00064530  br 0x0006454e
ram:00064532  LAB_ram_00064532: ld.bu 0x48f[r6],r16
ram:00064536  mov 0x0,r10
ram:00064538  add r13,r16
ram:0006453a  zxb r16
ram:0006453c  cmp r16,r7
ram:0006453e  bnc 0x0006454e
ram:00064540  mov r7,r10
ram:00064542  sub r12,r10
ram:00064544  mul 0x14,r10,r0
ram:00064548  movea 0xbfc,r6,r15
ram:0006454c  add r15,r10
ram:0006454e  LAB_ram_0006454e: jmp [lp]
*/

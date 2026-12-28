// FUN_ram_00064512 @ ram:00064512  (120 bytes)

int FUN_ram_00064512(int param_1,uint param_2)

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
ram:00064512  zxb r7
ram:00064514  cmp r0,r7
ram:00064516  bne 0x0006451e
ram:00064518  movea 0xbfc,r6,r10
ram:0006451c  br 0x00064588
ram:0006451e  LAB_ram_0006451e: ld.bu 0x48c[r6],r10
ram:00064522  cmp r10,r7
ram:00064524  bh 0x00064532
ram:00064526  mulhi 0x14,r7,r12
ram:0006452a  movea 0x47c,r6,r10
ram:0006452e  add r12,r10
ram:00064530  br 0x00064588
ram:00064532  LAB_ram_00064532: ld.bu 0x48d[r6],r11
ram:00064536  mov r10,r12
ram:00064538  add r12,r11
ram:0006453a  cmp r11,r7
ram:0006453c  bgt 0x0006454e
ram:0006453e  mov r7,r10
ram:00064540  sub r12,r10
ram:00064542  mul 0x14,r10,r0
ram:00064546  movea 0x79c,r6,r16
ram:0006454a  add r16,r10
ram:0006454c  br 0x00064588
ram:0006454e  LAB_ram_0006454e: ld.bu 0x48e[r6],r13
ram:00064552  add r11,r13
ram:00064554  mov r13,r12
ram:00064556  zxb r12
ram:00064558  cmp r12,r7
ram:0006455a  bh 0x0006456c
ram:0006455c  mov r7,r10
ram:0006455e  sub r11,r10
ram:00064560  mul 0x14,r10,r0
ram:00064564  movea 0xabc,r6,r14
ram:00064568  add r14,r10
ram:0006456a  br 0x00064588
ram:0006456c  LAB_ram_0006456c: ld.bu 0x48f[r6],r16
ram:00064570  mov 0x0,r10
ram:00064572  add r13,r16
ram:00064574  zxb r16
ram:00064576  cmp r16,r7
ram:00064578  bnc 0x00064588
ram:0006457a  mov r7,r10
ram:0006457c  sub r12,r10
ram:0006457e  mul 0x14,r10,r0
ram:00064582  movea 0xbfc,r6,r15
ram:00064586  add r15,r10
ram:00064588  LAB_ram_00064588: jmp [lp]
*/

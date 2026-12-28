// FUN_ram_000343ee @ ram:000343ee  (184 bytes)

bool FUN_ram_000343ee(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_2 % 100 + 2000;
  bVar1 = *param_3;
  if (bVar1 < 6) {
    if (bVar1 == 2) {
      bVar2 = true;
      if ((uVar3 % 400 != 0) && (((uVar3 & 3) != 0 || (uVar3 % 100 == 0)))) {
        bVar2 = false;
      }
      if (bVar2) {
        if (*param_4 < 0x1e) {
          return false;
        }
        return true;
      }
      if (*param_4 < 0x1d) {
        return false;
      }
      return true;
    }
    if (bVar1 != 4) {
LAB_ram_0003448a:
      if (*param_4 < 0x20) {
        return false;
      }
      return true;
    }
  }
  else if (((bVar1 != 6) && (bVar1 != 9)) && (bVar1 != 0xb)) goto LAB_ram_0003448a;
  return 0x1e < *param_4;
}


/* ---- disassembly ----
ram:000343ee  add -0x4,sp
ram:000343f0  st.w r29,0x0[sp]
ram:000343f4  mov r9,r29
ram:000343f6  mov 0x0,r9
ram:000343f8  movea 0x64,r0,r16
ram:000343fc  ld.bu 0x0[r7],r14
ram:00034400  mov r14,r15
ram:00034402  divh r16,r15,r17
ram:00034406  addi 0x7d0,r17,r13
ram:0003440a  mov r13,r12
ram:0003440c  zxh r12
ram:0003440e  mov r12,r11
ram:00034410  ld.bu 0x0[r8],r10
ram:00034414  cmp 0x6,r10
ram:00034416  bnc 0x00034422
ram:00034418  cmp 0x2,r10
ram:0003441a  be 0x0003443c
ram:0003441c  cmp 0x4,r10
ram:0003441e  bne 0x0003448a
ram:00034420  br 0x0003442e
ram:00034422  LAB_ram_00034422: cmp 0x6,r10
ram:00034424  be 0x0003442e
ram:00034426  cmp 0x9,r10
ram:00034428  be 0x0003442e
ram:0003442a  cmp 0xb,r10
ram:0003442c  bne 0x0003448a
ram:0003442e  LAB_ram_0003442e: ld.bu 0x0[r29],r11
ram:00034432  addi -0x1f,r11,r0
ram:00034436  bnc 0x00034496
ram:00034438  mov 0x1,r9
ram:0003443a  br 0x00034496
ram:0003443c  LAB_ram_0003443c: mov 0x1,r8
ram:0003443e  movea 0x190,r0,r17
ram:00034442  mov r11,r16
ram:00034444  divh r17,r16,r10
ram:00034448  cmp r0,r10
ram:0003444a  be 0x00034464
ram:0003444c  mov r11,r15
ram:0003444e  andi 0x3,r15,r14
ram:00034452  cmp r0,r14
ram:00034454  bne 0x00034462
ram:00034456  movea 0x64,r0,r12
ram:0003445a  divh r12,r11,r13
ram:0003445e  cmp r0,r13
ram:00034460  bne 0x00034464
ram:00034462  LAB_ram_00034462: mov 0x0,r8
ram:00034464  LAB_ram_00034464: mov r8,r10
ram:00034466  zxb r10
ram:00034468  mov r10,r17
ram:0003446a  cmp r0,r17
ram:0003446c  be 0x0003447c
ram:0003446e  ld.bu 0x0[r29],r16
ram:00034472  addi -0x1e,r16,r0
ram:00034476  bnc 0x00034496
ram:00034478  mov 0x1,r9
ram:0003447a  br 0x00034496
ram:0003447c  LAB_ram_0003447c: ld.bu 0x0[r29],r15
ram:00034480  addi -0x1d,r15,r0
ram:00034484  bnc 0x00034496
ram:00034486  mov 0x1,r9
ram:00034488  br 0x00034496
ram:0003448a  LAB_ram_0003448a: ld.bu 0x0[r29],r14
ram:0003448e  addi -0x20,r14,r0
ram:00034492  bnc 0x00034496
ram:00034494  mov 0x1,r9
ram:00034496  LAB_ram_00034496: mov r9,r13
ram:00034498  mov r13,r11
ram:0003449a  zxb r11
ram:0003449c  mov r11,r10
ram:0003449e  ld.w 0x0[sp],r29
ram:000344a2  add 0x4,sp
ram:000344a4  jmp [lp]
*/

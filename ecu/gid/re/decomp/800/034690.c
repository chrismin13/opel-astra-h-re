// FUN_ram_00034690 @ ram:00034690  (184 bytes)

bool FUN_ram_00034690(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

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
LAB_ram_0003472c:
      if (*param_4 < 0x20) {
        return false;
      }
      return true;
    }
  }
  else if (((bVar1 != 6) && (bVar1 != 9)) && (bVar1 != 0xb)) goto LAB_ram_0003472c;
  return 0x1e < *param_4;
}


/* ---- disassembly ----
ram:00034690  add -0x4,sp
ram:00034692  st.w r29,0x0[sp]
ram:00034696  mov r9,r29
ram:00034698  mov 0x0,r9
ram:0003469a  movea 0x64,r0,r16
ram:0003469e  ld.bu 0x0[r7],r14
ram:000346a2  mov r14,r15
ram:000346a4  divh r16,r15,r17
ram:000346a8  addi 0x7d0,r17,r13
ram:000346ac  mov r13,r12
ram:000346ae  zxh r12
ram:000346b0  mov r12,r11
ram:000346b2  ld.bu 0x0[r8],r10
ram:000346b6  cmp 0x6,r10
ram:000346b8  bnc 0x000346c4
ram:000346ba  cmp 0x2,r10
ram:000346bc  be 0x000346de
ram:000346be  cmp 0x4,r10
ram:000346c0  bne 0x0003472c
ram:000346c2  br 0x000346d0
ram:000346c4  LAB_ram_000346c4: cmp 0x6,r10
ram:000346c6  be 0x000346d0
ram:000346c8  cmp 0x9,r10
ram:000346ca  be 0x000346d0
ram:000346cc  cmp 0xb,r10
ram:000346ce  bne 0x0003472c
ram:000346d0  LAB_ram_000346d0: ld.bu 0x0[r29],r11
ram:000346d4  addi -0x1f,r11,r0
ram:000346d8  bnc 0x00034738
ram:000346da  mov 0x1,r9
ram:000346dc  br 0x00034738
ram:000346de  LAB_ram_000346de: mov 0x1,r8
ram:000346e0  movea 0x190,r0,r17
ram:000346e4  mov r11,r16
ram:000346e6  divh r17,r16,r10
ram:000346ea  cmp r0,r10
ram:000346ec  be 0x00034706
ram:000346ee  mov r11,r15
ram:000346f0  andi 0x3,r15,r14
ram:000346f4  cmp r0,r14
ram:000346f6  bne 0x00034704
ram:000346f8  movea 0x64,r0,r12
ram:000346fc  divh r12,r11,r13
ram:00034700  cmp r0,r13
ram:00034702  bne 0x00034706
ram:00034704  LAB_ram_00034704: mov 0x0,r8
ram:00034706  LAB_ram_00034706: mov r8,r10
ram:00034708  zxb r10
ram:0003470a  mov r10,r17
ram:0003470c  cmp r0,r17
ram:0003470e  be 0x0003471e
ram:00034710  ld.bu 0x0[r29],r16
ram:00034714  addi -0x1e,r16,r0
ram:00034718  bnc 0x00034738
ram:0003471a  mov 0x1,r9
ram:0003471c  br 0x00034738
ram:0003471e  LAB_ram_0003471e: ld.bu 0x0[r29],r15
ram:00034722  addi -0x1d,r15,r0
ram:00034726  bnc 0x00034738
ram:00034728  mov 0x1,r9
ram:0003472a  br 0x00034738
ram:0003472c  LAB_ram_0003472c: ld.bu 0x0[r29],r14
ram:00034730  addi -0x20,r14,r0
ram:00034734  bnc 0x00034738
ram:00034736  mov 0x1,r9
ram:00034738  LAB_ram_00034738: mov r9,r13
ram:0003473a  mov r13,r11
ram:0003473c  zxb r11
ram:0003473e  mov r11,r10
ram:00034740  ld.w 0x0[sp],r29
ram:00034744  add 0x4,sp
ram:00034746  jmp [lp]
*/

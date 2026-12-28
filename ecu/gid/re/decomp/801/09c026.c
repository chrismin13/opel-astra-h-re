// FUN_ram_0009c026 @ ram:0009c026  (446 bytes)

void FUN_ram_0009c026(int param_1)

{
  int iVar1;
  
  FUN_ram_0008c01c(param_1 + 0x2f8,0x19);
  FUN_ram_0008c01c(param_1 + 0x408,0x1a);
  FUN_ram_0008c01c(param_1 + 0x518,0x1b);
  FUN_ram_0008bda4(param_1 + 0x2f8,*(ushort *)(param_1 + 0x2fe) & 0x3fff | 0x8000);
  FUN_ram_0008bda4(param_1 + 0x408,*(ushort *)(param_1 + 0x40e) & 0x3fff | 0x8000);
  iVar1 = FUN_ram_000365ec(&DAT_ram_01003f70);
  if (iVar1 == 0) {
    FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
  }
  else {
    iVar1 = FUN_ram_000365e0(&DAT_ram_01003f70);
    if ((iVar1 == 0) && (iVar1 = FUN_ram_000365d4(&DAT_ram_01003f70), iVar1 == 0)) {
      FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
    }
    else {
      iVar1 = FUN_ram_000365e0(&DAT_ram_01003f70);
      if ((iVar1 == 0) &&
         ((iVar1 = FUN_ram_000365d4(&DAT_ram_01003f70), iVar1 != 0 &&
          (iVar1 = FUN_ram_000365ec(&DAT_ram_01003f70), iVar1 != 0)))) {
        FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
      }
      else {
        FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0xbfff);
        iVar1 = FUN_ram_000365e0(&DAT_ram_01003f70);
        if (iVar1 == 0) {
          FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0x7fff);
        }
        else {
          FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x8000);
        }
        iVar1 = FUN_ram_000365d4(&DAT_ram_01003f70);
        if (iVar1 == 0) {
          FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0xfff7);
        }
        else {
          FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 8);
        }
      }
    }
  }
  FUN_ram_0008f2ba(param_1,5);
  *(undefined4 *)(param_1 + 0x8c) = 1;
  return;
}


/* ---- disassembly ----
ram:0009c026  add -0x8,sp
ram:0009c028  st.w lp,0x4[sp]
ram:0009c02c  st.w r29,0x0[sp]
ram:0009c030  mov r6,r29
ram:0009c032  movea 0x2f8,r29,r6
ram:0009c036  movea 0x19,r0,r7
ram:0009c03a  jarl 0x0008c01c,lp
ram:0009c03e  movea 0x408,r29,r6
ram:0009c042  movea 0x1a,r0,r7
ram:0009c046  jarl 0x0008c01c,lp
ram:0009c04a  movea 0x518,r29,r6
ram:0009c04e  movea 0x1b,r0,r7
ram:0009c052  jarl 0x0008c01c,lp
ram:0009c056  movea 0x2f8,r29,r6
ram:0009c05a  ld.hu 0x2fe[r29],r17
ram:0009c05e  andi 0x3fff,r17,r16
ram:0009c062  ori 0x8000,r16,r15
ram:0009c066  mov r15,r14
ram:0009c068  zxh r14
ram:0009c06a  mov r14,r13
ram:0009c06c  mov r13,r7
ram:0009c06e  jarl 0x0008bda4,lp
ram:0009c072  movea 0x408,r29,r6
ram:0009c076  ld.hu 0x40e[r29],r12
ram:0009c07a  andi 0x3fff,r12,r11
ram:0009c07e  ori 0x8000,r11,r10
ram:0009c082  mov r10,r17
ram:0009c084  zxh r17
ram:0009c086  mov r17,r16
ram:0009c088  mov r16,r7
ram:0009c08a  jarl 0x0008bda4,lp
ram:0009c08e  mov 0x1003f70,r6
ram:0009c094  jarl 0x000365ec,lp
ram:0009c098  cmp r0,r10
ram:0009c09a  bne 0x0009c0b8
ram:0009c09c  movea 0x518,r29,r6
ram:0009c0a0  ld.hu 0x51e[r29],r15
ram:0009c0a4  ori 0x4000,r15,r14
ram:0009c0a8  mov r14,r13
ram:0009c0aa  zxh r13
ram:0009c0ac  mov r13,r12
ram:0009c0ae  mov r12,r7
ram:0009c0b0  jarl 0x0008bda4,lp
ram:0009c0b4  jr 0x0009c1ca
ram:0009c0b8  LAB_ram_0009c0b8: mov 0x1003f70,r6
ram:0009c0be  jarl 0x000365e0,lp
ram:0009c0c2  cmp r0,r10
ram:0009c0c4  bne 0x0009c0ee
ram:0009c0c6  mov 0x1003f70,r6
ram:0009c0cc  jarl 0x000365d4,lp
ram:0009c0d0  cmp r0,r10
ram:0009c0d2  bne 0x0009c0ee
ram:0009c0d4  movea 0x518,r29,r6
ram:0009c0d8  ld.hu 0x51e[r29],r11
ram:0009c0dc  ori 0x4000,r11,r10
ram:0009c0e0  mov r10,r17
ram:0009c0e2  zxh r17
ram:0009c0e4  mov r17,r16
ram:0009c0e6  mov r16,r7
ram:0009c0e8  jarl 0x0008bda4,lp
ram:0009c0ec  br 0x0009c1ca
ram:0009c0ee  LAB_ram_0009c0ee: mov 0x1003f70,r6
ram:0009c0f4  jarl 0x000365e0,lp
ram:0009c0f8  cmp r0,r10
ram:0009c0fa  bne 0x0009c132
ram:0009c0fc  mov 0x1003f70,r6
ram:0009c102  jarl 0x000365d4,lp
ram:0009c106  cmp r0,r10
ram:0009c108  be 0x0009c132
ram:0009c10a  mov 0x1003f70,r6
ram:0009c110  jarl 0x000365ec,lp
ram:0009c114  cmp r0,r10
ram:0009c116  be 0x0009c132
ram:0009c118  movea 0x518,r29,r6
ram:0009c11c  ld.hu 0x51e[r29],r15
ram:0009c120  ori 0x4000,r15,r14
ram:0009c124  mov r14,r13
ram:0009c126  zxh r13
ram:0009c128  mov r13,r12
ram:0009c12a  mov r12,r7
ram:0009c12c  jarl 0x0008bda4,lp
ram:0009c130  br 0x0009c1ca
ram:0009c132  LAB_ram_0009c132: movea 0x518,r29,r6
ram:0009c136  ld.hu 0x51e[r29],r11
ram:0009c13a  andi 0xbfff,r11,r10
ram:0009c13e  mov r10,r17
ram:0009c140  zxh r17
ram:0009c142  mov r17,r16
ram:0009c144  mov r16,r7
ram:0009c146  jarl 0x0008bda4,lp
ram:0009c14a  mov 0x1003f70,r6
ram:0009c150  jarl 0x000365e0,lp
ram:0009c154  cmp r0,r10
ram:0009c156  be 0x0009c172
ram:0009c158  movea 0x518,r29,r6
ram:0009c15c  ld.hu 0x51e[r29],r15
ram:0009c160  ori 0x8000,r15,r14
ram:0009c164  mov r14,r13
ram:0009c166  zxh r13
ram:0009c168  mov r13,r12
ram:0009c16a  mov r12,r7
ram:0009c16c  jarl 0x0008bda4,lp
ram:0009c170  br 0x0009c18a
ram:0009c172  LAB_ram_0009c172: movea 0x518,r29,r6
ram:0009c176  ld.hu 0x51e[r29],r11
ram:0009c17a  andi 0x7fff,r11,r10
ram:0009c17e  mov r10,r17
ram:0009c180  zxh r17
ram:0009c182  mov r17,r16
ram:0009c184  mov r16,r7
ram:0009c186  jarl 0x0008bda4,lp
ram:0009c18a  LAB_ram_0009c18a: mov 0x1003f70,r6
ram:0009c190  jarl 0x000365d4,lp
ram:0009c194  cmp r0,r10
ram:0009c196  be 0x0009c1b2
ram:0009c198  movea 0x518,r29,r6
ram:0009c19c  ld.hu 0x51e[r29],r15
ram:0009c1a0  ori 0x8,r15,r14
ram:0009c1a4  mov r14,r13
ram:0009c1a6  zxh r13
ram:0009c1a8  mov r13,r12
ram:0009c1aa  mov r12,r7
ram:0009c1ac  jarl 0x0008bda4,lp
ram:0009c1b0  br 0x0009c1ca
ram:0009c1b2  LAB_ram_0009c1b2: movea 0x518,r29,r6
ram:0009c1b6  ld.hu 0x51e[r29],r11
ram:0009c1ba  andi 0xfff7,r11,r10
ram:0009c1be  mov r10,r17
ram:0009c1c0  zxh r17
ram:0009c1c2  mov r17,r16
ram:0009c1c4  mov r16,r7
ram:0009c1c6  jarl 0x0008bda4,lp
ram:0009c1ca  LAB_ram_0009c1ca: mov r29,r6
ram:0009c1cc  mov 0x5,r7
ram:0009c1ce  jarl 0x0008f2ba,lp
ram:0009c1d2  mov 0x1,r15
ram:0009c1d4  st.w r15,0x8c[r29]
ram:0009c1d8  ld.w 0x4[sp],lp
ram:0009c1dc  ld.w 0x0[sp],r29
ram:0009c1e0  add 0x8,sp
ram:0009c1e2  jmp [lp]
*/

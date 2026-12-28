// CFuCC_UpdateDisplay @ ram:0008a042  (598 bytes)

/* Display states 0 none, 1 asked, 2 showing; first message 10 s, later ones 5 s */

void CFuCC_UpdateDisplay(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x5a8);
  if (iVar1 == 0) {
    uVar2 = CFuCC_SelectNext(param_1);
    *(undefined4 *)(param_1 + 0xa00) = uVar2;
    if (*(int *)(param_1 + 0xa00) != 0) {
      *(undefined1 *)(param_1 + 0x1068) = 1;
      *(uint *)(param_1 + 0xa0c) = DAT_ram_010d48d4 + 10000;
      *(undefined4 *)(param_1 + 0x5a8) = 1;
      CFuCC_RequestDisplay(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
    }
  }
  else if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x1068) == '\0') {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_010d48d4 + 5000;
    }
    else {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_010d48d4 + 10000;
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)(param_1 + 0xa00) == 0) {
      log_critical("assert failed line %d ",0x54d);
    }
    else if ((*(uint *)(param_1 + 0xa0c) <= DAT_ram_010d48d4) ||
            (**(char **)(param_1 + 0xa00) != '\0')) {
      *(undefined1 *)(param_1 + 0x1068) = 0;
      iVar1 = *(int *)(param_1 + 0xa00);
      if (**(char **)(param_1 + 0xa00) == '\0') {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 0x1c);
        iVar3 = (**(code **)(iVar3 + 0x24))
                          ((int)*(short *)(iVar3 + 0x20) + *(int *)(*(int *)(param_1 + 0xa00) + 0xc)
                          );
        if (iVar3 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          *(undefined4 *)(param_1 + 0xa00) = 0;
        }
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 4) == 1) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          **(undefined1 **)(param_1 + 0xa00) = 0;
          CCcMonitor_Clear(*(undefined4 *)(*(int *)(param_1 + 0xa00) + 0xc));
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 3;
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      if (*(int *)(param_1 + 0xa00) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 2;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe) {
          *(char *)(param_1 + 0x1072) = *(char *)(param_1 + 0x1072) + '\x01';
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0x46) {
          *(char *)(param_1 + 0x1073) = *(char *)(param_1 + 0x1073) + '\x01';
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      iVar3 = CFuCC_SelectNext(param_1);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xa00) = iVar3;
        *(uint *)(param_1 + 0xa0c) = DAT_ram_010d48d4 + 5000;
      }
      if (*(int *)(param_1 + 0xa00) == 0) {
        CFuCC_ReleaseDisplay(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
        *(undefined4 *)(param_1 + 0x5a8) = 0;
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) !=
            *(int *)(*(int *)(iVar1 + 8) + 0xc)) {
          CFuCC_ReleaseDisplay(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
          CFuCC_RequestDisplay
                    (param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
        }
        CFuCC_DrawPopup(param_1);
      }
    }
  }
  else {
    log_begin(0x10,1);
    log_printf("Unknown message display state!");
  }
  return;
}


/* ---- disassembly ----
ram:0008a042  add -0xc,sp
ram:0008a044  st.w lp,0x8[sp]
ram:0008a048  st.w r28,0x4[sp]
ram:0008a04c  st.w r29,0x0[sp]
ram:0008a050  mov r6,r29
ram:0008a052  mov 0x0,r10
ram:0008a054  mov 0x0,r28
ram:0008a056  movhi 0x10d,r0,r11
ram:0008a05a  ld.w 0x48d4[r11],r11
ram:0008a05e  ld.w 0x5a8[r29],r10
ram:0008a062  cmp 0x1,r10
ram:0008a064  bc 0x0008a070
ram:0008a066  be 0x0008a0b8
ram:0008a068  cmp 0x2,r10
ram:0008a06a  be 0x0008a0e8
ram:0008a06c  jr 0x0008a274
ram:0008a070  LAB_ram_0008a070: mov r29,r6
ram:0008a072  jarl 0x00089e4c,lp
ram:0008a076  st.w r10,0xa00[r29]
ram:0008a07a  ld.w 0xa00[r29],r17
ram:0008a07e  cmp r0,r17
ram:0008a080  bne 0x0008a086
ram:0008a082  jr 0x0008a288
ram:0008a086  LAB_ram_0008a086: mov 0x1,r16
ram:0008a088  st.b r16,0x1068[r29]
ram:0008a08c  movhi 0x10d,r0,r15
ram:0008a090  ld.w 0x48d4[r15],r15
ram:0008a094  addi 0x2710,r15,r15
ram:0008a098  st.w r15,0xa0c[r29]
ram:0008a09c  mov 0x1,r14
ram:0008a09e  st.w r14,0x5a8[r29]
ram:0008a0a2  ld.w 0xa00[r29],r13
ram:0008a0a6  ld.w 0x8[r13],r10
ram:0008a0aa  mov r29,r6
ram:0008a0ac  ld.w 0xc[r10],r7
ram:0008a0b0  jarl 0x00088c82,lp
ram:0008a0b4  jr 0x0008a288
ram:0008a0b8  LAB_ram_0008a0b8: ld.bu 0x1068[r29],r12
ram:0008a0bc  cmp r0,r12
ram:0008a0be  be 0x0008a0d4
ram:0008a0c0  movhi 0x10d,r0,r11
ram:0008a0c4  ld.w 0x48d4[r11],r11
ram:0008a0c8  addi 0x2710,r11,r11
ram:0008a0cc  st.w r11,0xa0c[r29]
ram:0008a0d0  jr 0x0008a288
ram:0008a0d4  LAB_ram_0008a0d4: movhi 0x10d,r0,r10
ram:0008a0d8  ld.w 0x48d4[r10],r10
ram:0008a0dc  addi 0x1388,r10,r10
ram:0008a0e0  st.w r10,0xa0c[r29]
ram:0008a0e4  jr 0x0008a288
ram:0008a0e8  LAB_ram_0008a0e8: ld.w 0xa00[r29],r17
ram:0008a0ec  cmp r0,r17
ram:0008a0ee  bne 0x0008a102
ram:0008a0f0  mov 0xd5354,r6
ram:0008a0f6  movea 0x54d,r0,r7
ram:0008a0fa  jarl 0x0002e352,lp
ram:0008a0fe  jr 0x0008a288
ram:0008a102  LAB_ram_0008a102: ld.w 0xa0c[r29],r16
ram:0008a106  cmp r16,r11
ram:0008a108  bnc 0x0008a11a
ram:0008a10a  ld.w 0xa00[r29],r15
ram:0008a10e  ld.bu 0x0[r15],r14
ram:0008a112  cmp r0,r14
ram:0008a114  bne 0x0008a11a
ram:0008a116  jr 0x0008a288
ram:0008a11a  LAB_ram_0008a11a: st.b r0,0x1068[r29]
ram:0008a11e  ld.w 0xa00[r29],r28
ram:0008a122  ld.w 0xa00[r29],r13
ram:0008a126  ld.bu 0x0[r13],r12
ram:0008a12a  cmp r0,r12
ram:0008a12c  be 0x0008a16c
ram:0008a12e  ld.w 0xa00[r29],r11
ram:0008a132  ld.w 0xc[r11],r10
ram:0008a136  ld.w 0x4[r10],r10
ram:0008a13a  cmp 0x1,r10
ram:0008a13c  bne 0x0008a15c
ram:0008a13e  ld.w 0xa00[r29],r17
ram:0008a142  st.w r0,0x4[r17]
ram:0008a146  ld.w 0xa00[r29],r16
ram:0008a14a  st.b r0,0x0[r16]
ram:0008a14e  ld.w 0xa00[r29],r15
ram:0008a152  ld.w 0xc[r15],r6
ram:0008a156  jarl 0x00083c5e,lp
ram:0008a15a  br 0x0008a166
ram:0008a15c  LAB_ram_0008a15c: ld.w 0xa00[r29],r14
ram:0008a160  mov 0x3,r13
ram:0008a162  st.w r13,0x4[r14]
ram:0008a166  LAB_ram_0008a166: st.w r0,0xa00[r29]
ram:0008a16a  br 0x0008a1aa
ram:0008a16c  LAB_ram_0008a16c: ld.w 0xa00[r29],r12
ram:0008a170  ld.w 0xc[r12],r11
ram:0008a174  ld.w 0x1c[r11],r11
ram:0008a178  addi 0x20,r11,r11
ram:0008a17c  ld.w 0xa00[r29],r10
ram:0008a180  ld.h 0x0[r11],r16
ram:0008a184  ld.w 0xc[r10],r15
ram:0008a188  mov r16,r17
ram:0008a18a  add r15,r17
ram:0008a18c  mov r17,r6
ram:0008a18e  ld.w 0x4[r11],r14
ram:0008a192  mov 0x8a19a,lp
ram:0008a198  jmp [r14]
ram:0008a19a  cmp r0,r10
ram:0008a19c  bne 0x0008a1aa
ram:0008a19e  ld.w 0xa00[r29],r13
ram:0008a1a2  st.w r0,0x4[r13]
ram:0008a1a6  st.w r0,0xa00[r29]
ram:0008a1aa  LAB_ram_0008a1aa: ld.w 0xa00[r29],r12
ram:0008a1ae  cmp r0,r12
ram:0008a1b0  be 0x0008a1fa
ram:0008a1b2  ld.w 0xa00[r29],r11
ram:0008a1b6  mov 0x2,r10
ram:0008a1b8  st.w r10,0x4[r11]
ram:0008a1bc  ld.w 0xa00[r29],r17
ram:0008a1c0  ld.w 0x8[r17],r10
ram:0008a1c4  ld.w 0xc[r10],r16
ram:0008a1c8  addi -0xbe,r16,r0
ram:0008a1cc  bne 0x0008a1da
ram:0008a1ce  ld.bu 0x1072[r29],r15
ram:0008a1d2  add 0x1,r15
ram:0008a1d4  st.b r15,0x1072[r29]
ram:0008a1d8  br 0x0008a1f6
ram:0008a1da  LAB_ram_0008a1da: ld.w 0xa00[r29],r14
ram:0008a1de  ld.w 0x8[r14],r10
ram:0008a1e2  ld.w 0xc[r10],r13
ram:0008a1e6  addi -0x46,r13,r0
ram:0008a1ea  bne 0x0008a1f6
ram:0008a1ec  ld.bu 0x1073[r29],r12
ram:0008a1f0  add 0x1,r12
ram:0008a1f2  st.b r12,0x1073[r29]
ram:0008a1f6  LAB_ram_0008a1f6: st.w r0,0xa00[r29]
ram:0008a1fa  LAB_ram_0008a1fa: mov r29,r6
ram:0008a1fc  jarl 0x00089e4c,lp
ram:0008a200  cmp r0,r10
ram:0008a202  be 0x0008a218
ram:0008a204  st.w r10,0xa00[r29]
ram:0008a208  movhi 0x10d,r0,r11
ram:0008a20c  ld.w 0x48d4[r11],r11
ram:0008a210  addi 0x1388,r11,r11
ram:0008a214  st.w r11,0xa0c[r29]
ram:0008a218  LAB_ram_0008a218: ld.w 0xa00[r29],r10
ram:0008a21c  cmp r0,r10
ram:0008a21e  bne 0x0008a234
ram:0008a220  ld.w 0x8[r28],r10
ram:0008a224  mov r29,r6
ram:0008a226  ld.w 0xc[r10],r7
ram:0008a22a  jarl 0x00088ca6,lp
ram:0008a22e  st.w r0,0x5a8[r29]
ram:0008a232  br 0x0008a288
ram:0008a234  LAB_ram_0008a234: ld.w 0xa00[r29],r17
ram:0008a238  ld.w 0x8[r17],r10
ram:0008a23c  ld.w 0x8[r28],r11
ram:0008a240  ld.w 0xc[r11],r16
ram:0008a244  ld.w 0xc[r10],r15
ram:0008a248  cmp r16,r15
ram:0008a24a  be 0x0008a26c
ram:0008a24c  ld.w 0x8[r28],r10
ram:0008a250  mov r29,r6
ram:0008a252  ld.w 0xc[r10],r7
ram:0008a256  jarl 0x00088ca6,lp
ram:0008a25a  ld.w 0xa00[r29],r14
ram:0008a25e  ld.w 0x8[r14],r10
ram:0008a262  mov r29,r6
ram:0008a264  ld.w 0xc[r10],r7
ram:0008a268  jarl 0x00088c82,lp
ram:0008a26c  LAB_ram_0008a26c: mov r29,r6
ram:0008a26e  jarl 0x00088d42,lp
ram:0008a272  br 0x0008a288
ram:0008a274  LAB_ram_0008a274: movea 0x10,r0,r6
ram:0008a278  mov 0x1,r7
ram:0008a27a  jarl 0x0002e1e8,lp
ram:0008a27e  mov 0xd536c,r6
ram:0008a284  jarl 0x0002e230,lp
ram:0008a288  LAB_ram_0008a288: ld.w 0x8[sp],lp
ram:0008a28c  ld.w 0x0[sp],r29
ram:0008a290  ld.w 0x4[sp],r28
ram:0008a294  add 0xc,sp
ram:0008a296  jmp [lp]
*/

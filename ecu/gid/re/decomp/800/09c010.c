// FUN_ram_0009c010 @ ram:0009c010  (216 bytes)

undefined1 FUN_ram_0009c010(int param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar2 = 1;
  if (param_2 == -2) {
    FUN_ram_0009bfd0(param_1);
    uVar2 = 1;
  }
  else if (param_2 == '\x05') {
    if (*(char *)(param_3 + 6) == -1) {
      *(undefined1 *)(param_1 + 0x8c) = *(undefined1 *)(param_3 + 6);
      FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x140);
      menu_set_cursor(*(undefined4 *)(param_1 + 4),2);
      FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
    }
    else {
      *(undefined1 *)(param_1 + 0x8e) = *(undefined1 *)(param_3 + 5);
      *(undefined1 *)(param_1 + 0x8c) = *(undefined1 *)(param_1 + 0x8e);
      uVar1 = *(undefined1 *)((uint)*(byte *)(param_1 + 0x8e) + param_1 + 0x392c);
      uVar3 = FUN_ram_0009e864();
      FUN_ram_0009e9e6(uVar3,uVar1);
    }
  }
  else {
    uVar2 = FUN_ram_0008ebac(param_1,param_2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0009c010  add -0xc,sp
ram:0009c012  st.w lp,0x8[sp]
ram:0009c016  st.w r28,0x4[sp]
ram:0009c01a  st.w r29,0x0[sp]
ram:0009c01e  mov r6,r29
ram:0009c020  mov r7,r10
ram:0009c022  zxb r10
ram:0009c024  mov 0x1,r28
ram:0009c026  mov r10,r17
ram:0009c028  addi -0xfe,r17,r0
ram:0009c02c  bne 0x0009c038
ram:0009c02e  mov r29,r6
ram:0009c030  jarl 0x0009bfd0,lp
ram:0009c034  mov 0x1,r11
ram:0009c036  br 0x0009c0d6
ram:0009c038  LAB_ram_0009c038: mov r10,r11
ram:0009c03a  cmp 0x5,r11
ram:0009c03c  bne 0x0009c0c2
ram:0009c03e  mov r8,r10
ram:0009c040  ld.bu 0x6[r10],r16
ram:0009c044  addi -0xff,r16,r0
ram:0009c048  bne 0x0009c074
ram:0009c04a  ld.bu 0x6[r10],r15
ram:0009c04e  st.b r15,0x8c[r29]
ram:0009c052  ld.w 0x4[r29],r6
ram:0009c056  movea 0x140,r0,r7
ram:0009c05a  jarl 0x0008ddc2,lp
ram:0009c05e  ld.w 0x4[r29],r6
ram:0009c062  mov 0x2,r7
ram:0009c064  jarl 0x0008ddda,lp
ram:0009c068  ld.w 0x4[r29],r6
ram:0009c06c  mov 0x0,r7
ram:0009c06e  jarl 0x0008e186,lp
ram:0009c072  br 0x0009c0d0
ram:0009c074  LAB_ram_0009c074: ld.bu 0x4[r10],r14
ram:0009c078  mov r14,r13
ram:0009c07a  mov r13,r12
ram:0009c07c  shl 0x8,r12
ram:0009c07e  movea 0x4,r10,r10
ram:0009c082  addi 0x1,r10,r11
ram:0009c086  ld.bu 0x0[r11],r17
ram:0009c08a  mov r17,r16
ram:0009c08c  andi 0xff,r16,r15
ram:0009c090  mov r15,r14
ram:0009c092  or r12,r14
ram:0009c094  mov r14,r13
ram:0009c096  zxb r13
ram:0009c098  st.b r13,0x8e[r29]
ram:0009c09c  ld.bu 0x8e[r29],r12
ram:0009c0a0  st.b r12,0x8c[r29]
ram:0009c0a4  ld.bu 0x8e[r29],r10
ram:0009c0a8  movea 0x392c,r29,r17
ram:0009c0ac  mov r10,r11
ram:0009c0ae  add r17,r11
ram:0009c0b0  ld.bu 0x0[r11],r29
ram:0009c0b4  jarl 0x0009e864,lp
ram:0009c0b8  mov r10,r6
ram:0009c0ba  mov r29,r7
ram:0009c0bc  jarl 0x0009e9e6,lp
ram:0009c0c0  br 0x0009c0d0
ram:0009c0c2  LAB_ram_0009c0c2: mov r29,r6
ram:0009c0c4  mov r10,r16
ram:0009c0c6  mov r16,r7
ram:0009c0c8  jarl 0x0008ebac,lp
ram:0009c0cc  mov r10,r11
ram:0009c0ce  mov r11,r28
ram:0009c0d0  LAB_ram_0009c0d0: mov r28,r15
ram:0009c0d2  mov r15,r11
ram:0009c0d4  zxb r11
ram:0009c0d6  LAB_ram_0009c0d6: mov r11,r10
ram:0009c0d8  ld.w 0x8[sp],lp
ram:0009c0dc  ld.w 0x0[sp],r29
ram:0009c0e0  ld.w 0x4[sp],r28
ram:0009c0e4  add 0xc,sp
ram:0009c0e6  jmp [lp]
*/

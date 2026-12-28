// FUN_ram_000579f6 @ ram:000579f6  (192 bytes)

void FUN_ram_000579f6(int param_1,char param_2)

{
  uint uVar1;
  
  if (param_2 == '\0') {
    FUN_ram_00060660(param_1 + 0x18c,0,1,0,1,0,1,*(undefined1 *)(param_1 + 0x69c),0);
    uVar1 = 1;
    do {
      FUN_ram_00060660(param_1 + 0x18c + uVar1 * 0xd8,0,0,0,0,0,1,*(undefined1 *)(param_1 + 0x69c),0
                      );
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  else {
    uVar1 = 0;
    do {
      FUN_ram_00060660(param_1 + 0x18c + uVar1 * 0xd8,1,1,1,1,1,1,*(undefined1 *)(param_1 + 0x69c),1
                      );
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  return;
}


/* ---- disassembly ----
ram:000579f6  addi -0x20,sp,sp
ram:000579fa  st.w lp,0x1c[sp]
ram:000579fe  st.w r28,0x18[sp]
ram:00057a02  st.w r29,0x14[sp]
ram:00057a06  mov r6,r28
ram:00057a08  zxb r7
ram:00057a0a  cmp r0,r7
ram:00057a0c  be 0x00057a46
ram:00057a0e  mov 0x0,r29
ram:00057a10  LAB_ram_00057a10: mulhi 0xd8,r29,r16
ram:00057a14  mov 0x1,r7
ram:00057a16  st.w r7,0x0[sp]
ram:00057a1a  st.w r7,0x4[sp]
ram:00057a1e  st.w r7,0x8[sp]
ram:00057a22  ld.bu 0x69c[r28],r10
ram:00057a26  movea 0x18c,r28,r6
ram:00057a2a  add r16,r6
ram:00057a2c  st.w r7,0x10[sp]
ram:00057a30  st.w r10,0xc[sp]
ram:00057a34  mov 0x1,r8
ram:00057a36  mov 0x1,r9
ram:00057a38  jarl 0x00060660,lp
ram:00057a3c  add 0x1,r29
ram:00057a3e  zxb r29
ram:00057a40  cmp 0x6,r29
ram:00057a42  bc 0x00057a10
ram:00057a44  br 0x00057aa4
ram:00057a46  LAB_ram_00057a46: mov 0x1,r8
ram:00057a48  st.w r8,0x0[sp]
ram:00057a4c  st.w r0,0x4[sp]
ram:00057a50  st.w r8,0x8[sp]
ram:00057a54  ld.bu 0x69c[r28],r13
ram:00057a58  movea 0x18c,r28,r6
ram:00057a5c  st.w r0,0x10[sp]
ram:00057a60  mov 0x0,r7
ram:00057a62  st.w r13,0xc[sp]
ram:00057a66  mov 0x0,r9
ram:00057a68  jarl 0x00060660,lp
ram:00057a6c  mov 0x1,r29
ram:00057a6e  LAB_ram_00057a6e: mulhi 0xd8,r29,r12
ram:00057a72  st.w r0,0x0[sp]
ram:00057a76  st.w r0,0x4[sp]
ram:00057a7a  mov 0x1,r17
ram:00057a7c  st.w r17,0x8[sp]
ram:00057a80  ld.bu 0x69c[r28],r16
ram:00057a84  movea 0x18c,r28,r6
ram:00057a88  add r12,r6
ram:00057a8a  st.w r0,0x10[sp]
ram:00057a8e  st.w r16,0xc[sp]
ram:00057a92  mov 0x0,r7
ram:00057a94  mov 0x0,r8
ram:00057a96  mov 0x0,r9
ram:00057a98  jarl 0x00060660,lp
ram:00057a9c  add 0x1,r29
ram:00057a9e  zxb r29
ram:00057aa0  cmp 0x6,r29
ram:00057aa2  bc 0x00057a6e
ram:00057aa4  LAB_ram_00057aa4: ld.w 0x18[sp],r28
ram:00057aa8  ld.w 0x14[sp],r29
ram:00057aac  ld.w 0x1c[sp],lp
ram:00057ab0  addi 0x20,sp,sp
ram:00057ab4  jmp [lp]
*/

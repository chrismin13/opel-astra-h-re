// FUN_ram_00057a30 @ ram:00057a30  (192 bytes)

void FUN_ram_00057a30(int param_1,char param_2)

{
  uint uVar1;
  
  if (param_2 == '\0') {
    FUN_ram_0006069a(param_1 + 0x18c,0,1,0,1,0,1,*(undefined1 *)(param_1 + 0x69c),0);
    uVar1 = 1;
    do {
      FUN_ram_0006069a(param_1 + 0x18c + uVar1 * 0xd8,0,0,0,0,0,1,*(undefined1 *)(param_1 + 0x69c),0
                      );
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  else {
    uVar1 = 0;
    do {
      FUN_ram_0006069a(param_1 + 0x18c + uVar1 * 0xd8,1,1,1,1,1,1,*(undefined1 *)(param_1 + 0x69c),1
                      );
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  return;
}


/* ---- disassembly ----
ram:00057a30  addi -0x20,sp,sp
ram:00057a34  st.w lp,0x1c[sp]
ram:00057a38  st.w r28,0x18[sp]
ram:00057a3c  st.w r29,0x14[sp]
ram:00057a40  mov r6,r28
ram:00057a42  zxb r7
ram:00057a44  cmp r0,r7
ram:00057a46  be 0x00057a80
ram:00057a48  mov 0x0,r29
ram:00057a4a  LAB_ram_00057a4a: mulhi 0xd8,r29,r16
ram:00057a4e  mov 0x1,r7
ram:00057a50  st.w r7,0x0[sp]
ram:00057a54  st.w r7,0x4[sp]
ram:00057a58  st.w r7,0x8[sp]
ram:00057a5c  ld.bu 0x69c[r28],r10
ram:00057a60  movea 0x18c,r28,r6
ram:00057a64  add r16,r6
ram:00057a66  st.w r7,0x10[sp]
ram:00057a6a  st.w r10,0xc[sp]
ram:00057a6e  mov 0x1,r8
ram:00057a70  mov 0x1,r9
ram:00057a72  jarl 0x0006069a,lp
ram:00057a76  add 0x1,r29
ram:00057a78  zxb r29
ram:00057a7a  cmp 0x6,r29
ram:00057a7c  bc 0x00057a4a
ram:00057a7e  br 0x00057ade
ram:00057a80  LAB_ram_00057a80: mov 0x1,r8
ram:00057a82  st.w r8,0x0[sp]
ram:00057a86  st.w r0,0x4[sp]
ram:00057a8a  st.w r8,0x8[sp]
ram:00057a8e  ld.bu 0x69c[r28],r13
ram:00057a92  movea 0x18c,r28,r6
ram:00057a96  st.w r0,0x10[sp]
ram:00057a9a  mov 0x0,r7
ram:00057a9c  st.w r13,0xc[sp]
ram:00057aa0  mov 0x0,r9
ram:00057aa2  jarl 0x0006069a,lp
ram:00057aa6  mov 0x1,r29
ram:00057aa8  LAB_ram_00057aa8: mulhi 0xd8,r29,r12
ram:00057aac  st.w r0,0x0[sp]
ram:00057ab0  st.w r0,0x4[sp]
ram:00057ab4  mov 0x1,r17
ram:00057ab6  st.w r17,0x8[sp]
ram:00057aba  ld.bu 0x69c[r28],r16
ram:00057abe  movea 0x18c,r28,r6
ram:00057ac2  add r12,r6
ram:00057ac4  st.w r0,0x10[sp]
ram:00057ac8  st.w r16,0xc[sp]
ram:00057acc  mov 0x0,r7
ram:00057ace  mov 0x0,r8
ram:00057ad0  mov 0x0,r9
ram:00057ad2  jarl 0x0006069a,lp
ram:00057ad6  add 0x1,r29
ram:00057ad8  zxb r29
ram:00057ada  cmp 0x6,r29
ram:00057adc  bc 0x00057aa8
ram:00057ade  LAB_ram_00057ade: ld.w 0x18[sp],r28
ram:00057ae2  ld.w 0x14[sp],r29
ram:00057ae6  ld.w 0x1c[sp],lp
ram:00057aea  addi 0x20,sp,sp
ram:00057aee  jmp [lp]
*/

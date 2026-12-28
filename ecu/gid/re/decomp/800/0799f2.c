// FuBC_on_return @ ram:000799f2  (226 bytes)

/* Top-level Return */

undefined1 FuBC_on_return(int param_1,char param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == '\0') {
    FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x100);
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
    FUN_ram_0008e8f4(param_1,7);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    FUN_ram_0008e8f4(param_1,7);
    uVar2 = FUN_ram_000732d2();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else if (param_2 == '\a') {
    iVar3 = FUN_ram_0007a840(param_1 + 0x208);
    iVar4 = FUN_ram_0007a840(param_1 + 0x328);
    iVar5 = FUN_ram_0007a840(param_1 + 0x448);
    iVar6 = FUN_ram_0007a840(param_1 + 0x568);
    uVar1 = 0;
    if ((((iVar3 != 0) && (iVar4 != 0)) && (iVar5 != 0)) && (iVar6 != 0)) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = FUN_ram_0008ebac(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000799f2  addi -0x14,sp,sp
ram:000799f6  st.w lp,0x10[sp]
ram:000799fa  st.w r26,0xc[sp]
ram:000799fe  st.w r27,0x8[sp]
ram:00079a02  st.w r28,0x4[sp]
ram:00079a06  st.w r29,0x0[sp]
ram:00079a0a  mov r6,r29
ram:00079a0c  mov r7,r10
ram:00079a0e  zxb r10
ram:00079a10  mov r10,r17
ram:00079a12  cmp r0,r17
ram:00079a14  bne 0x00079a38
ram:00079a16  ld.w 0x4[r29],r6
ram:00079a1a  movea 0x100,r0,r7
ram:00079a1e  jarl 0x0008ddc2,lp
ram:00079a22  ld.w 0x4[r29],r6
ram:00079a26  mov 0x0,r7
ram:00079a28  jarl 0x0008e186,lp
ram:00079a2c  mov r29,r6
ram:00079a2e  mov 0x7,r7
ram:00079a30  jarl 0x0008e8f4,lp
ram:00079a34  mov 0x1,r11
ram:00079a36  br 0x00079ab8
ram:00079a38  LAB_ram_00079a38: mov r10,r16
ram:00079a3a  addi -0xfe,r16,r0
ram:00079a3e  bne 0x00079a56
ram:00079a40  mov r29,r6
ram:00079a42  mov 0x7,r7
ram:00079a44  jarl 0x0008e8f4,lp
ram:00079a48  jarl 0x000732d2,lp
ram:00079a4c  mov r10,r6
ram:00079a4e  jarl 0x0007472a,lp
ram:00079a52  mov 0x1,r11
ram:00079a54  br 0x00079ab8
ram:00079a56  LAB_ram_00079a56: mov r10,r15
ram:00079a58  cmp 0x7,r15
ram:00079a5a  bne 0x00079aaa
ram:00079a5c  movea 0x208,r29,r6
ram:00079a60  jarl 0x0007a840,lp
ram:00079a64  mov r10,r28
ram:00079a66  movea 0x328,r29,r6
ram:00079a6a  jarl 0x0007a840,lp
ram:00079a6e  mov r10,r27
ram:00079a70  movea 0x448,r29,r6
ram:00079a74  jarl 0x0007a840,lp
ram:00079a78  mov r10,r26
ram:00079a7a  movea 0x568,r29,r6
ram:00079a7e  jarl 0x0007a840,lp
ram:00079a82  mov r10,r11
ram:00079a84  mov 0x0,r15
ram:00079a86  mov r28,r14
ram:00079a88  cmp r0,r14
ram:00079a8a  be 0x00079a9e
ram:00079a8c  mov r27,r13
ram:00079a8e  cmp r0,r13
ram:00079a90  be 0x00079a9e
ram:00079a92  mov r26,r12
ram:00079a94  cmp r0,r12
ram:00079a96  be 0x00079a9e
ram:00079a98  cmp r0,r11
ram:00079a9a  be 0x00079a9e
ram:00079a9c  mov 0x1,r15
ram:00079a9e  LAB_ram_00079a9e: mov r15,r10
ram:00079aa0  zxb r10
ram:00079aa2  mov r10,r17
ram:00079aa4  mov r17,r11
ram:00079aa6  zxb r11
ram:00079aa8  br 0x00079ab8
ram:00079aaa  LAB_ram_00079aaa: mov r29,r6
ram:00079aac  mov r10,r16
ram:00079aae  mov r16,r7
ram:00079ab0  jarl 0x0008ebac,lp
ram:00079ab4  mov r10,r11
ram:00079ab6  zxb r11
ram:00079ab8  LAB_ram_00079ab8: mov r11,r10
ram:00079aba  ld.w 0x10[sp],lp
ram:00079abe  ld.w 0x0[sp],r29
ram:00079ac2  ld.w 0x4[sp],r28
ram:00079ac6  ld.w 0x8[sp],r27
ram:00079aca  ld.w 0xc[sp],r26
ram:00079ace  addi 0x14,sp,sp
ram:00079ad2  jmp [lp]
*/

// FUN_ram_00070fee @ ram:00070fee  (168 bytes)

undefined4 FUN_ram_00070fee(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 < 4) {
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      goto LAB_ram_00071074;
    }
  }
  else {
    if (uVar1 < 6) {
      if (*(int *)(param_1 + 0x5c) == 2) {
        uVar2 = 2;
      }
      goto LAB_ram_00071074;
    }
    if (uVar1 == 6) {
      uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x84))
                        (*(short *)(*(int *)(param_1 + 100) + 0x80) + param_1);
      goto LAB_ram_00071074;
    }
    if (uVar1 != 7) {
      if (uVar1 < 10) {
        uVar2 = 1;
      }
      else {
        FUN_ram_00071126(param_1,0,"Unknown state");
      }
      goto LAB_ram_00071074;
    }
  }
  uVar2 = 2;
LAB_ram_00071074:
  *param_2 = param_1 + 0xc;
  return uVar2;
}


/* ---- disassembly ----
ram:00070fee  add -0x10,sp
ram:00070ff0  st.w lp,0xc[sp]
ram:00070ff4  st.w r27,0x8[sp]
ram:00070ff8  st.w r28,0x4[sp]
ram:00070ffc  st.w r29,0x0[sp]
ram:00071000  mov r6,r28
ram:00071002  mov r7,r27
ram:00071004  mov 0x0,r29
ram:00071006  ld.w 0x30[r28],r10
ram:0007100a  cmp 0x4,r10
ram:0007100c  bnc 0x00071016
ram:0007100e  cmp 0x1,r10
ram:00071010  bc 0x0007103a
ram:00071012  be 0x0007102a
ram:00071014  br 0x00071026
ram:00071016  LAB_ram_00071016: cmp 0x6,r10
ram:00071018  bc 0x0007102e
ram:0007101a  be 0x0007103e
ram:0007101c  cmp 0x7,r10
ram:0007101e  be 0x0007103a
ram:00071020  cmp 0x9,r10
ram:00071022  bnh 0x00071062
ram:00071024  br 0x00071066
ram:00071026  LAB_ram_00071026: mov 0x0,r29
ram:00071028  br 0x00071074
ram:0007102a  LAB_ram_0007102a: mov 0x3,r29
ram:0007102c  br 0x00071074
ram:0007102e  LAB_ram_0007102e: ld.w 0x5c[r28],r17
ram:00071032  cmp 0x2,r17
ram:00071034  bne 0x00071074
ram:00071036  mov 0x2,r29
ram:00071038  br 0x00071074
ram:0007103a  LAB_ram_0007103a: mov 0x2,r29
ram:0007103c  br 0x00071074
ram:0007103e  LAB_ram_0007103e: ld.w 0x64[r28],r10
ram:00071042  addi 0x80,r10,r10
ram:00071046  ld.h 0x0[r10],r15
ram:0007104a  mov r15,r16
ram:0007104c  add r28,r16
ram:0007104e  mov r16,r6
ram:00071050  ld.w 0x4[r10],r14
ram:00071054  mov 0x7105c,lp
ram:0007105a  jmp [r14]
ram:0007105c  mov r10,r11
ram:0007105e  mov r11,r29
ram:00071060  br 0x00071074
ram:00071062  LAB_ram_00071062: mov 0x1,r29
ram:00071064  br 0x00071074
ram:00071066  LAB_ram_00071066: mov r28,r6
ram:00071068  mov 0x0,r7
ram:0007106a  mov 0xd3264,r8
ram:00071070  jarl 0x00071126,lp
ram:00071074  LAB_ram_00071074: movea 0xc,r28,r13
ram:00071078  st.w r13,0x0[r27]
ram:0007107c  mov r29,r11
ram:0007107e  mov r11,r10
ram:00071080  ld.w 0xc[sp],lp
ram:00071084  ld.w 0x0[sp],r29
ram:00071088  ld.w 0x4[sp],r28
ram:0007108c  ld.w 0x8[sp],r27
ram:00071090  addi 0x10,sp,sp
ram:00071094  jmp [lp]
*/

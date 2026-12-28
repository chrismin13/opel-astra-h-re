// FUN_ram_000794c4 @ ram:000794c4  (284 bytes)

void FUN_ram_000794c4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_00070ee4(param_1,param_2,param_3,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      iVar1 = FUN_ram_00079690(param_1);
      uVar2 = FUN_ram_0007c220(param_1 + 0xb4);
      if ((-*(int *)(param_1 + 0xac) - 1U < uVar2) || (iVar1 != 0)) {
        if (iVar1 == 0) {
          *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) >> 1;
        }
        *(uint *)(param_1 + 0xac) = uVar2 / 100 + (*(uint *)(param_1 + 0xac) >> 1);
      }
      else {
        *(uint *)(param_1 + 0xac) =
             *(int *)(param_1 + 0xac) + (*(int *)(param_1 + 0xb0) + uVar2) / 100;
        *(uint *)(param_1 + 0xb0) = (*(int *)(param_1 + 0xb0) + uVar2) % 100;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x38) = 0;
      FUN_ram_0007c310(param_1 + 0x68);
      FUN_ram_0007c310(param_1 + 0xb4);
      *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:000794c4  add -0xc,sp
ram:000794c6  st.w lp,0x8[sp]
ram:000794ca  st.w r28,0x4[sp]
ram:000794ce  st.w r29,0x0[sp]
ram:000794d2  mov r6,r29
ram:000794d4  mov 0x0,r9
ram:000794d6  mov r29,r6
ram:000794d8  jarl 0x00070ee4,lp
ram:000794dc  cmp r0,r10
ram:000794de  bne 0x0007958e
ram:000794e0  ld.bu 0x38[r29],r17
ram:000794e4  cmp r0,r17
ram:000794e6  be 0x0007950c
ram:000794e8  st.b r0,0x38[r29]
ram:000794ec  movea 0x68,r29,r6
ram:000794f0  jarl 0x0007c310,lp
ram:000794f4  movea 0xb4,r29,r6
ram:000794f8  jarl 0x0007c310,lp
ram:000794fc  ld.bu 0xa4[r29],r16
ram:00079500  cmp r0,r16
ram:00079502  setfe r10
ram:00079506  st.b r10,0xa4[r29]
ram:0007950a  br 0x00079594
ram:0007950c  LAB_ram_0007950c: mov r29,r6
ram:0007950e  jarl 0x00079690,lp
ram:00079512  mov r10,r28
ram:00079514  movea 0xb4,r29,r6
ram:00079518  jarl 0x0007c220,lp
ram:0007951c  mov r10,r9
ram:0007951e  mov -0x1,r14
ram:00079520  ld.w 0xac[r29],r13
ram:00079524  mov r14,r15
ram:00079526  sub r13,r15
ram:00079528  cmp r9,r15
ram:0007952a  bc 0x00079532
ram:0007952c  mov r28,r12
ram:0007952e  cmp r0,r12
ram:00079530  be 0x0007955e
ram:00079532  LAB_ram_00079532: mov r28,r11
ram:00079534  cmp r0,r11
ram:00079536  bne 0x00079542
ram:00079538  ld.w 0xd4[r29],r10
ram:0007953c  shr 0x1,r10
ram:0007953e  st.w r10,0xd4[r29]
ram:00079542  LAB_ram_00079542: ld.w 0xac[r29],r16
ram:00079546  mov r16,r17
ram:00079548  shr 0x1,r17
ram:0007954a  mov r9,r15
ram:0007954c  movea 0x64,r0,r14
ram:00079550  divu r14,r15,r0
ram:00079554  mov r15,r13
ram:00079556  add r17,r13
ram:00079558  st.w r13,0xac[r29]
ram:0007955c  br 0x00079594
ram:0007955e  LAB_ram_0007955e: ld.w 0xb0[r29],r12
ram:00079562  add r9,r12
ram:00079564  mov r12,r11
ram:00079566  movea 0x64,r0,r10
ram:0007956a  divu r10,r11,r0
ram:0007956e  ld.w 0xac[r29],r17
ram:00079572  add r11,r17
ram:00079574  st.w r17,0xac[r29]
ram:00079578  ld.w 0xb0[r29],r16
ram:0007957c  add r9,r16
ram:0007957e  mov r16,r14
ram:00079580  movea 0x64,r0,r13
ram:00079584  divu r13,r14,r15
ram:00079588  st.w r15,0xb0[r29]
ram:0007958c  br 0x00079594
ram:0007958e  LAB_ram_0007958e: mov 0x1,r12
ram:00079590  st.b r12,0x38[r29]
ram:00079594  LAB_ram_00079594: ld.w 0x64[r29],r12
ram:00079598  addi 0xb0,r12,r12
ram:0007959c  ld.h 0x0[r12],r10
ram:000795a0  mov r10,r11
ram:000795a2  add r29,r11
ram:000795a4  mov r11,r6
ram:000795a6  ld.w 0x4[r12],r17
ram:000795aa  mov 0x795b2,lp
ram:000795b0  jmp [r17]
ram:000795b2  ld.w 0x64[r29],r12
ram:000795b6  addi 0x58,r12,r12
ram:000795ba  ld.h 0x0[r12],r15
ram:000795be  mov r15,r16
ram:000795c0  add r29,r16
ram:000795c2  mov r16,r6
ram:000795c4  ld.w 0x4[r12],r14
ram:000795c8  mov 0x795d0,lp
ram:000795ce  jmp [r14]
ram:000795d0  ld.w 0x8[sp],lp
ram:000795d4  ld.w 0x0[sp],r29
ram:000795d8  ld.w 0x4[sp],r28
ram:000795dc  add 0xc,sp
ram:000795de  jmp [lp]
*/

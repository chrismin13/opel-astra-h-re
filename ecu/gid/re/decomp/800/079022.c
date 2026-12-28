// FUN_ram_00079022 @ ram:00079022  (284 bytes)

void FUN_ram_00079022(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_00070e28(param_1,param_2,param_3,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      iVar1 = FUN_ram_000791ee(param_1);
      uVar2 = FUN_ram_0007bd7e(param_1 + 0xb4);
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
      FUN_ram_0007be6e(param_1 + 0x68);
      FUN_ram_0007be6e(param_1 + 0xb4);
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
ram:00079022  add -0xc,sp
ram:00079024  st.w lp,0x8[sp]
ram:00079028  st.w r28,0x4[sp]
ram:0007902c  st.w r29,0x0[sp]
ram:00079030  mov r6,r29
ram:00079032  mov 0x0,r9
ram:00079034  mov r29,r6
ram:00079036  jarl 0x00070e28,lp
ram:0007903a  cmp r0,r10
ram:0007903c  bne 0x000790ec
ram:0007903e  ld.bu 0x38[r29],r17
ram:00079042  cmp r0,r17
ram:00079044  be 0x0007906a
ram:00079046  st.b r0,0x38[r29]
ram:0007904a  movea 0x68,r29,r6
ram:0007904e  jarl 0x0007be6e,lp
ram:00079052  movea 0xb4,r29,r6
ram:00079056  jarl 0x0007be6e,lp
ram:0007905a  ld.bu 0xa4[r29],r16
ram:0007905e  cmp r0,r16
ram:00079060  setfe r10
ram:00079064  st.b r10,0xa4[r29]
ram:00079068  br 0x000790f2
ram:0007906a  LAB_ram_0007906a: mov r29,r6
ram:0007906c  jarl 0x000791ee,lp
ram:00079070  mov r10,r28
ram:00079072  movea 0xb4,r29,r6
ram:00079076  jarl 0x0007bd7e,lp
ram:0007907a  mov r10,r9
ram:0007907c  mov -0x1,r14
ram:0007907e  ld.w 0xac[r29],r13
ram:00079082  mov r14,r15
ram:00079084  sub r13,r15
ram:00079086  cmp r9,r15
ram:00079088  bc 0x00079090
ram:0007908a  mov r28,r12
ram:0007908c  cmp r0,r12
ram:0007908e  be 0x000790bc
ram:00079090  LAB_ram_00079090: mov r28,r11
ram:00079092  cmp r0,r11
ram:00079094  bne 0x000790a0
ram:00079096  ld.w 0xd4[r29],r10
ram:0007909a  shr 0x1,r10
ram:0007909c  st.w r10,0xd4[r29]
ram:000790a0  LAB_ram_000790a0: ld.w 0xac[r29],r16
ram:000790a4  mov r16,r17
ram:000790a6  shr 0x1,r17
ram:000790a8  mov r9,r15
ram:000790aa  movea 0x64,r0,r14
ram:000790ae  divu r14,r15,r0
ram:000790b2  mov r15,r13
ram:000790b4  add r17,r13
ram:000790b6  st.w r13,0xac[r29]
ram:000790ba  br 0x000790f2
ram:000790bc  LAB_ram_000790bc: ld.w 0xb0[r29],r12
ram:000790c0  add r9,r12
ram:000790c2  mov r12,r11
ram:000790c4  movea 0x64,r0,r10
ram:000790c8  divu r10,r11,r0
ram:000790cc  ld.w 0xac[r29],r17
ram:000790d0  add r11,r17
ram:000790d2  st.w r17,0xac[r29]
ram:000790d6  ld.w 0xb0[r29],r16
ram:000790da  add r9,r16
ram:000790dc  mov r16,r14
ram:000790de  movea 0x64,r0,r13
ram:000790e2  divu r13,r14,r15
ram:000790e6  st.w r15,0xb0[r29]
ram:000790ea  br 0x000790f2
ram:000790ec  LAB_ram_000790ec: mov 0x1,r12
ram:000790ee  st.b r12,0x38[r29]
ram:000790f2  LAB_ram_000790f2: ld.w 0x64[r29],r12
ram:000790f6  addi 0xb0,r12,r12
ram:000790fa  ld.h 0x0[r12],r10
ram:000790fe  mov r10,r11
ram:00079100  add r29,r11
ram:00079102  mov r11,r6
ram:00079104  ld.w 0x4[r12],r17
ram:00079108  mov 0x79110,lp
ram:0007910e  jmp [r17]
ram:00079110  ld.w 0x64[r29],r12
ram:00079114  addi 0x58,r12,r12
ram:00079118  ld.h 0x0[r12],r15
ram:0007911c  mov r15,r16
ram:0007911e  add r29,r16
ram:00079120  mov r16,r6
ram:00079122  ld.w 0x4[r12],r14
ram:00079126  mov 0x7912e,lp
ram:0007912c  jmp [r14]
ram:0007912e  ld.w 0x8[sp],lp
ram:00079132  ld.w 0x0[sp],r29
ram:00079136  ld.w 0x4[sp],r28
ram:0007913a  add 0xc,sp
ram:0007913c  jmp [lp]
*/

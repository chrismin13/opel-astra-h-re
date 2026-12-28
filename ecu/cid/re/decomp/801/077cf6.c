// CAvgConsumption_CalculateFunction @ ram:00077cf6  (284 bytes)

/* Every 500 ms with ignition on: adds fuel and distance; both are halved when one overflows */

void CAvgConsumption_CalculateFunction(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CBcFunction_GetIgnition(param_1,param_2,param_3,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      iVar1 = CAvgConsumption_AddFuel(param_1);
      uVar2 = CCounterInput_GetDelta(param_1 + 0xb4);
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
      CCounterInput_Restart(param_1 + 0x68);
      CCounterInput_Restart(param_1 + 0xb4);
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
ram:00077cf6  add -0xc,sp
ram:00077cf8  st.w lp,0x8[sp]
ram:00077cfc  st.w r28,0x4[sp]
ram:00077d00  st.w r29,0x0[sp]
ram:00077d04  mov r6,r29
ram:00077d06  mov 0x0,r9
ram:00077d08  mov r29,r6
ram:00077d0a  jarl 0x0006f716,lp
ram:00077d0e  cmp r0,r10
ram:00077d10  bne 0x00077dc0
ram:00077d12  ld.bu 0x38[r29],r17
ram:00077d16  cmp r0,r17
ram:00077d18  be 0x00077d3e
ram:00077d1a  st.b r0,0x38[r29]
ram:00077d1e  movea 0x68,r29,r6
ram:00077d22  jarl 0x0007ab42,lp
ram:00077d26  movea 0xb4,r29,r6
ram:00077d2a  jarl 0x0007ab42,lp
ram:00077d2e  ld.bu 0xa4[r29],r16
ram:00077d32  cmp r0,r16
ram:00077d34  setfe r10
ram:00077d38  st.b r10,0xa4[r29]
ram:00077d3c  br 0x00077dc6
ram:00077d3e  LAB_ram_00077d3e: mov r29,r6
ram:00077d40  jarl 0x00077ec2,lp
ram:00077d44  mov r10,r28
ram:00077d46  movea 0xb4,r29,r6
ram:00077d4a  jarl 0x0007aa52,lp
ram:00077d4e  mov r10,r9
ram:00077d50  mov -0x1,r14
ram:00077d52  ld.w 0xac[r29],r13
ram:00077d56  mov r14,r15
ram:00077d58  sub r13,r15
ram:00077d5a  cmp r9,r15
ram:00077d5c  bc 0x00077d64
ram:00077d5e  mov r28,r12
ram:00077d60  cmp r0,r12
ram:00077d62  be 0x00077d90
ram:00077d64  LAB_ram_00077d64: mov r28,r11
ram:00077d66  cmp r0,r11
ram:00077d68  bne 0x00077d74
ram:00077d6a  ld.w 0xd4[r29],r10
ram:00077d6e  shr 0x1,r10
ram:00077d70  st.w r10,0xd4[r29]
ram:00077d74  LAB_ram_00077d74: ld.w 0xac[r29],r16
ram:00077d78  mov r16,r17
ram:00077d7a  shr 0x1,r17
ram:00077d7c  mov r9,r15
ram:00077d7e  movea 0x64,r0,r14
ram:00077d82  divu r14,r15,r0
ram:00077d86  mov r15,r13
ram:00077d88  add r17,r13
ram:00077d8a  st.w r13,0xac[r29]
ram:00077d8e  br 0x00077dc6
ram:00077d90  LAB_ram_00077d90: ld.w 0xb0[r29],r12
ram:00077d94  add r9,r12
ram:00077d96  mov r12,r11
ram:00077d98  movea 0x64,r0,r10
ram:00077d9c  divu r10,r11,r0
ram:00077da0  ld.w 0xac[r29],r17
ram:00077da4  add r11,r17
ram:00077da6  st.w r17,0xac[r29]
ram:00077daa  ld.w 0xb0[r29],r16
ram:00077dae  add r9,r16
ram:00077db0  mov r16,r14
ram:00077db2  movea 0x64,r0,r13
ram:00077db6  divu r13,r14,r15
ram:00077dba  st.w r15,0xb0[r29]
ram:00077dbe  br 0x00077dc6
ram:00077dc0  LAB_ram_00077dc0: mov 0x1,r12
ram:00077dc2  st.b r12,0x38[r29]
ram:00077dc6  LAB_ram_00077dc6: ld.w 0x64[r29],r12
ram:00077dca  addi 0xb0,r12,r12
ram:00077dce  ld.h 0x0[r12],r10
ram:00077dd2  mov r10,r11
ram:00077dd4  add r29,r11
ram:00077dd6  mov r11,r6
ram:00077dd8  ld.w 0x4[r12],r17
ram:00077ddc  mov 0x77de4,lp
ram:00077de2  jmp [r17]
ram:00077de4  ld.w 0x64[r29],r12
ram:00077de8  addi 0x58,r12,r12
ram:00077dec  ld.h 0x0[r12],r15
ram:00077df0  mov r15,r16
ram:00077df2  add r29,r16
ram:00077df4  mov r16,r6
ram:00077df6  ld.w 0x4[r12],r14
ram:00077dfa  mov 0x77e02,lp
ram:00077e00  jmp [r14]
ram:00077e02  ld.w 0x8[sp],lp
ram:00077e06  ld.w 0x0[sp],r29
ram:00077e0a  ld.w 0x4[sp],r28
ram:00077e0e  add 0xc,sp
ram:00077e10  jmp [lp]
*/

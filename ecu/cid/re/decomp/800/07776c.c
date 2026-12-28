// CAvgConsumption_CalculateFunction @ ram:0007776c  (284 bytes)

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
ram:0007776c  add -0xc,sp
ram:0007776e  st.w lp,0x8[sp]
ram:00077772  st.w r28,0x4[sp]
ram:00077776  st.w r29,0x0[sp]
ram:0007777a  mov r6,r29
ram:0007777c  mov 0x0,r9
ram:0007777e  mov r29,r6
ram:00077780  jarl 0x0006f572,lp
ram:00077784  cmp r0,r10
ram:00077786  bne 0x00077836
ram:00077788  ld.bu 0x38[r29],r17
ram:0007778c  cmp r0,r17
ram:0007778e  be 0x000777b4
ram:00077790  st.b r0,0x38[r29]
ram:00077794  movea 0x68,r29,r6
ram:00077798  jarl 0x0007a5b8,lp
ram:0007779c  movea 0xb4,r29,r6
ram:000777a0  jarl 0x0007a5b8,lp
ram:000777a4  ld.bu 0xa4[r29],r16
ram:000777a8  cmp r0,r16
ram:000777aa  setfe r10
ram:000777ae  st.b r10,0xa4[r29]
ram:000777b2  br 0x0007783c
ram:000777b4  LAB_ram_000777b4: mov r29,r6
ram:000777b6  jarl 0x00077938,lp
ram:000777ba  mov r10,r28
ram:000777bc  movea 0xb4,r29,r6
ram:000777c0  jarl 0x0007a4c8,lp
ram:000777c4  mov r10,r9
ram:000777c6  mov -0x1,r14
ram:000777c8  ld.w 0xac[r29],r13
ram:000777cc  mov r14,r15
ram:000777ce  sub r13,r15
ram:000777d0  cmp r9,r15
ram:000777d2  bc 0x000777da
ram:000777d4  mov r28,r12
ram:000777d6  cmp r0,r12
ram:000777d8  be 0x00077806
ram:000777da  LAB_ram_000777da: mov r28,r11
ram:000777dc  cmp r0,r11
ram:000777de  bne 0x000777ea
ram:000777e0  ld.w 0xd4[r29],r10
ram:000777e4  shr 0x1,r10
ram:000777e6  st.w r10,0xd4[r29]
ram:000777ea  LAB_ram_000777ea: ld.w 0xac[r29],r16
ram:000777ee  mov r16,r17
ram:000777f0  shr 0x1,r17
ram:000777f2  mov r9,r15
ram:000777f4  movea 0x64,r0,r14
ram:000777f8  divu r14,r15,r0
ram:000777fc  mov r15,r13
ram:000777fe  add r17,r13
ram:00077800  st.w r13,0xac[r29]
ram:00077804  br 0x0007783c
ram:00077806  LAB_ram_00077806: ld.w 0xb0[r29],r12
ram:0007780a  add r9,r12
ram:0007780c  mov r12,r11
ram:0007780e  movea 0x64,r0,r10
ram:00077812  divu r10,r11,r0
ram:00077816  ld.w 0xac[r29],r17
ram:0007781a  add r11,r17
ram:0007781c  st.w r17,0xac[r29]
ram:00077820  ld.w 0xb0[r29],r16
ram:00077824  add r9,r16
ram:00077826  mov r16,r14
ram:00077828  movea 0x64,r0,r13
ram:0007782c  divu r13,r14,r15
ram:00077830  st.w r15,0xb0[r29]
ram:00077834  br 0x0007783c
ram:00077836  LAB_ram_00077836: mov 0x1,r12
ram:00077838  st.b r12,0x38[r29]
ram:0007783c  LAB_ram_0007783c: ld.w 0x64[r29],r12
ram:00077840  addi 0xb0,r12,r12
ram:00077844  ld.h 0x0[r12],r10
ram:00077848  mov r10,r11
ram:0007784a  add r29,r11
ram:0007784c  mov r11,r6
ram:0007784e  ld.w 0x4[r12],r17
ram:00077852  mov 0x7785a,lp
ram:00077858  jmp [r17]
ram:0007785a  ld.w 0x64[r29],r12
ram:0007785e  addi 0x58,r12,r12
ram:00077862  ld.h 0x0[r12],r15
ram:00077866  mov r15,r16
ram:00077868  add r29,r16
ram:0007786a  mov r16,r6
ram:0007786c  ld.w 0x4[r12],r14
ram:00077870  mov 0x77878,lp
ram:00077876  jmp [r14]
ram:00077878  ld.w 0x8[sp],lp
ram:0007787c  ld.w 0x0[sp],r29
ram:00077880  ld.w 0x4[sp],r28
ram:00077884  add 0xc,sp
ram:00077886  jmp [lp]
*/

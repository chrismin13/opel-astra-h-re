// CTripDistance_CalculateFunction @ ram:00074014  (222 bytes)

/* Every 500 ms while ignition is on: adds the distance counter (0.1 m resolution kept), prints,
   stores */

void CTripDistance_CalculateFunction(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = CBcFunction_GetIgnition(param_1);
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      uVar1 = CCounterInput_GetDelta(param_1 + 0x74);
      *(undefined2 *)(param_1 + 0x70) = uVar1;
    }
    else {
      *(undefined1 *)(param_1 + 0x38) = 0;
      CCounterInput_Restart(param_1 + 0x74);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  *(uint *)(param_1 + 0x68) =
       *(int *)(param_1 + 0x68) +
       (*(int *)(param_1 + 0x6c) + (uint)*(ushort *)(param_1 + 0x70)) / 10;
  *(uint *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x6c) + (uint)*(ushort *)(param_1 + 0x70)) % 10;
  CTripDistance_LimitRollover(param_1,param_1 + 0x68);
  uVar3 = CTripDistance_InTenths(param_1);
  sprintf(param_1 + 0xc,"%d.%d",uVar3 / 10,uVar3 % 10);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  DAT_ram_01082792 = *(undefined2 *)(param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x70) = 0;
  return;
}


/* ---- disassembly ----
ram:00074014  add -0x8,sp
ram:00074016  st.w lp,0x4[sp]
ram:0007401a  st.w r29,0x0[sp]
ram:0007401e  mov r6,r29
ram:00074020  mov r29,r6
ram:00074022  jarl 0x0006f716,lp
ram:00074026  cmp r0,r10
ram:00074028  bne 0x00074050
ram:0007402a  ld.bu 0x38[r29],r17
ram:0007402e  cmp r0,r17
ram:00074030  be 0x00074040
ram:00074032  st.b r0,0x38[r29]
ram:00074036  movea 0x74,r29,r6
ram:0007403a  jarl 0x0007ab42,lp
ram:0007403e  br 0x00074056
ram:00074040  LAB_ram_00074040: movea 0x74,r29,r6
ram:00074044  jarl 0x0007aa52,lp
ram:00074048  zxh r10
ram:0007404a  st.h r10,0x70[r29]
ram:0007404e  br 0x00074056
ram:00074050  LAB_ram_00074050: mov 0x1,r16
ram:00074052  st.b r16,0x38[r29]
ram:00074056  LAB_ram_00074056: ld.hu 0x70[r29],r15
ram:0007405a  ld.w 0x6c[r29],r14
ram:0007405e  add r15,r14
ram:00074060  mov r14,r13
ram:00074062  mov 0xa,r12
ram:00074064  divu r12,r13,r0
ram:00074068  ld.w 0x68[r29],r11
ram:0007406c  add r13,r11
ram:0007406e  st.w r11,0x68[r29]
ram:00074072  ld.hu 0x70[r29],r10
ram:00074076  ld.w 0x6c[r29],r17
ram:0007407a  add r10,r17
ram:0007407c  mov r17,r15
ram:0007407e  mov 0xa,r14
ram:00074080  divu r14,r15,r16
ram:00074084  st.w r16,0x6c[r29]
ram:00074088  mov r29,r6
ram:0007408a  movea 0x68,r29,r7
ram:0007408e  jarl 0x0007430a,lp
ram:00074092  mov r29,r6
ram:00074094  jarl 0x00074202,lp
ram:00074098  movea 0xc,r29,r6
ram:0007409c  mov r10,r13
ram:0007409e  mov 0xa,r12
ram:000740a0  divu r12,r13,r0
ram:000740a4  mov r13,r8
ram:000740a6  mov 0xa,r17
ram:000740a8  divu r17,r10,r11
ram:000740ac  mov r11,r9
ram:000740ae  mov 0xd048c,r7
ram:000740b4  jarl 0x000b83e2,lp
ram:000740b8  ld.w 0x64[r29],r10
ram:000740bc  addi 0x58,r10,r10
ram:000740c0  ld.h 0x0[r10],r15
ram:000740c4  mov r15,r16
ram:000740c6  add r29,r16
ram:000740c8  mov r16,r6
ram:000740ca  ld.w 0x4[r10],r14
ram:000740ce  mov 0x740d6,lp
ram:000740d4  jmp [r14]
ram:000740d6  ld.hu 0x70[r29],r13
ram:000740da  movhi 0x108,r0,r1
ram:000740de  st.h r13,0x2792[r1]
ram:000740e2  st.h r0,0x70[r29]
ram:000740e6  ld.w 0x4[sp],lp
ram:000740ea  ld.w 0x0[sp],r29
ram:000740ee  add 0x8,sp
ram:000740f0  jmp [lp]
*/

// CTripDistance_CalculateFunction @ ram:00073a8a  (222 bytes)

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
ram:00073a8a  add -0x8,sp
ram:00073a8c  st.w lp,0x4[sp]
ram:00073a90  st.w r29,0x0[sp]
ram:00073a94  mov r6,r29
ram:00073a96  mov r29,r6
ram:00073a98  jarl 0x0006f572,lp
ram:00073a9c  cmp r0,r10
ram:00073a9e  bne 0x00073ac6
ram:00073aa0  ld.bu 0x38[r29],r17
ram:00073aa4  cmp r0,r17
ram:00073aa6  be 0x00073ab6
ram:00073aa8  st.b r0,0x38[r29]
ram:00073aac  movea 0x74,r29,r6
ram:00073ab0  jarl 0x0007a5b8,lp
ram:00073ab4  br 0x00073acc
ram:00073ab6  LAB_ram_00073ab6: movea 0x74,r29,r6
ram:00073aba  jarl 0x0007a4c8,lp
ram:00073abe  zxh r10
ram:00073ac0  st.h r10,0x70[r29]
ram:00073ac4  br 0x00073acc
ram:00073ac6  LAB_ram_00073ac6: mov 0x1,r16
ram:00073ac8  st.b r16,0x38[r29]
ram:00073acc  LAB_ram_00073acc: ld.hu 0x70[r29],r15
ram:00073ad0  ld.w 0x6c[r29],r14
ram:00073ad4  add r15,r14
ram:00073ad6  mov r14,r13
ram:00073ad8  mov 0xa,r12
ram:00073ada  divu r12,r13,r0
ram:00073ade  ld.w 0x68[r29],r11
ram:00073ae2  add r13,r11
ram:00073ae4  st.w r11,0x68[r29]
ram:00073ae8  ld.hu 0x70[r29],r10
ram:00073aec  ld.w 0x6c[r29],r17
ram:00073af0  add r10,r17
ram:00073af2  mov r17,r15
ram:00073af4  mov 0xa,r14
ram:00073af6  divu r14,r15,r16
ram:00073afa  st.w r16,0x6c[r29]
ram:00073afe  mov r29,r6
ram:00073b00  movea 0x68,r29,r7
ram:00073b04  jarl 0x00073d80,lp
ram:00073b08  mov r29,r6
ram:00073b0a  jarl 0x00073c78,lp
ram:00073b0e  movea 0xc,r29,r6
ram:00073b12  mov r10,r13
ram:00073b14  mov 0xa,r12
ram:00073b16  divu r12,r13,r0
ram:00073b1a  mov r13,r8
ram:00073b1c  mov 0xa,r17
ram:00073b1e  divu r17,r10,r11
ram:00073b22  mov r11,r9
ram:00073b24  mov 0xcf438,r7
ram:00073b2a  jarl 0x000b7532,lp
ram:00073b2e  ld.w 0x64[r29],r10
ram:00073b32  addi 0x58,r10,r10
ram:00073b36  ld.h 0x0[r10],r15
ram:00073b3a  mov r15,r16
ram:00073b3c  add r29,r16
ram:00073b3e  mov r16,r6
ram:00073b40  ld.w 0x4[r10],r14
ram:00073b44  mov 0x73b4c,lp
ram:00073b4a  jmp [r14]
ram:00073b4c  ld.hu 0x70[r29],r13
ram:00073b50  movhi 0x108,r0,r1
ram:00073b54  st.h r13,0x2792[r1]
ram:00073b58  st.h r0,0x70[r29]
ram:00073b5c  ld.w 0x4[sp],lp
ram:00073b60  ld.w 0x0[sp],r29
ram:00073b64  add 0x8,sp
ram:00073b66  jmp [lp]
*/

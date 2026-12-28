// FUN_ram_000757e2 @ ram:000757e2  (222 bytes)

void FUN_ram_000757e2(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_ram_00070ee4(param_1);
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      uVar1 = FUN_ram_0007c220(param_1 + 0x74);
      *(undefined2 *)(param_1 + 0x70) = uVar1;
    }
    else {
      *(undefined1 *)(param_1 + 0x38) = 0;
      FUN_ram_0007c310(param_1 + 0x74);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  *(uint *)(param_1 + 0x68) =
       *(int *)(param_1 + 0x68) +
       (*(int *)(param_1 + 0x6c) + (uint)*(ushort *)(param_1 + 0x70)) / 10;
  *(uint *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x6c) + (uint)*(ushort *)(param_1 + 0x70)) % 10;
  FUN_ram_00075ad8(param_1,param_1 + 0x68);
  uVar3 = FUN_ram_000759d0(param_1);
  FUN_ram_000bd96e(param_1 + 0xc,"%d.%d",uVar3 / 10,uVar3 % 10);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  DAT_ram_010023b2 = *(undefined2 *)(param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x70) = 0;
  return;
}


/* ---- disassembly ----
ram:000757e2  add -0x8,sp
ram:000757e4  st.w lp,0x4[sp]
ram:000757e8  st.w r29,0x0[sp]
ram:000757ec  mov r6,r29
ram:000757ee  mov r29,r6
ram:000757f0  jarl 0x00070ee4,lp
ram:000757f4  cmp r0,r10
ram:000757f6  bne 0x0007581e
ram:000757f8  ld.bu 0x38[r29],r17
ram:000757fc  cmp r0,r17
ram:000757fe  be 0x0007580e
ram:00075800  st.b r0,0x38[r29]
ram:00075804  movea 0x74,r29,r6
ram:00075808  jarl 0x0007c310,lp
ram:0007580c  br 0x00075824
ram:0007580e  LAB_ram_0007580e: movea 0x74,r29,r6
ram:00075812  jarl 0x0007c220,lp
ram:00075816  zxh r10
ram:00075818  st.h r10,0x70[r29]
ram:0007581c  br 0x00075824
ram:0007581e  LAB_ram_0007581e: mov 0x1,r16
ram:00075820  st.b r16,0x38[r29]
ram:00075824  LAB_ram_00075824: ld.hu 0x70[r29],r15
ram:00075828  ld.w 0x6c[r29],r14
ram:0007582c  add r15,r14
ram:0007582e  mov r14,r13
ram:00075830  mov 0xa,r12
ram:00075832  divu r12,r13,r0
ram:00075836  ld.w 0x68[r29],r11
ram:0007583a  add r13,r11
ram:0007583c  st.w r11,0x68[r29]
ram:00075840  ld.hu 0x70[r29],r10
ram:00075844  ld.w 0x6c[r29],r17
ram:00075848  add r10,r17
ram:0007584a  mov r17,r15
ram:0007584c  mov 0xa,r14
ram:0007584e  divu r14,r15,r16
ram:00075852  st.w r16,0x6c[r29]
ram:00075856  mov r29,r6
ram:00075858  movea 0x68,r29,r7
ram:0007585c  jarl 0x00075ad8,lp
ram:00075860  mov r29,r6
ram:00075862  jarl 0x000759d0,lp
ram:00075866  movea 0xc,r29,r6
ram:0007586a  mov r10,r13
ram:0007586c  mov 0xa,r12
ram:0007586e  divu r12,r13,r0
ram:00075872  mov r13,r8
ram:00075874  mov 0xa,r17
ram:00075876  divu r17,r10,r11
ram:0007587a  mov r11,r9
ram:0007587c  mov 0xd4bc8,r7
ram:00075882  jarl 0x000bd96e,lp
ram:00075886  ld.w 0x64[r29],r10
ram:0007588a  addi 0x58,r10,r10
ram:0007588e  ld.h 0x0[r10],r15
ram:00075892  mov r15,r16
ram:00075894  add r29,r16
ram:00075896  mov r16,r6
ram:00075898  ld.w 0x4[r10],r14
ram:0007589c  mov 0x758a4,lp
ram:000758a2  jmp [r14]
ram:000758a4  ld.hu 0x70[r29],r13
ram:000758a8  movhi 0x100,r0,r1
ram:000758ac  st.h r13,0x23b2[r1]
ram:000758b0  st.h r0,0x70[r29]
ram:000758b4  ld.w 0x4[sp],lp
ram:000758b8  ld.w 0x0[sp],r29
ram:000758bc  add 0x8,sp
ram:000758be  jmp [lp]
*/

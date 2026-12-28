// FUN_ram_0007072c @ ram:0007072c  (394 bytes)

void FUN_ram_0007072c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_ram_00070f86(param_1,param_2,param_3,0);
  if ((iVar2 == 0) || (iVar3 = FUN_ram_00070ee4(param_1), iVar2 = DAT_ram_01045708, iVar3 != 0)) {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  else if (*(char *)(param_1 + 0x38) == '\0') {
    uVar1 = (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_01045708 - *(int *)(param_1 + 0x78)) * 10) /
            1000;
    *(uint *)(param_1 + 0x74) =
         (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_01045708 - *(int *)(param_1 + 0x78)) * 10) %
         1000;
    *(int *)(param_1 + 0x78) = iVar2;
    uVar4 = FUN_ram_0007c220(param_1 + 0x7c);
    if ((-*(int *)(param_1 + 0x70) - 1U < uVar1) || (-*(int *)(param_1 + 0x68) - 1U < uVar4)) {
      *(uint *)(param_1 + 0x70) = uVar1 + (*(uint *)(param_1 + 0x70) >> 1);
      *(uint *)(param_1 + 0x68) = uVar4 / 100 + (*(uint *)(param_1 + 0x68) >> 1);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    else {
      *(uint *)(param_1 + 0x68) =
           *(int *)(param_1 + 0x68) + (*(int *)(param_1 + 0x6c) + uVar4) / 100;
      *(uint *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x6c) + uVar4) % 100;
      *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 0;
    FUN_ram_0007c310(param_1 + 0x7c);
    *(int *)(param_1 + 0x78) = DAT_ram_01045708;
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007072c  add -0xc,sp
ram:0007072e  st.w lp,0x8[sp]
ram:00070732  st.w r28,0x4[sp]
ram:00070736  st.w r29,0x0[sp]
ram:0007073a  mov r6,r29
ram:0007073c  mov 0x0,r9
ram:0007073e  mov 0x0,r28
ram:00070740  mov 0x0,r9
ram:00070742  mov r29,r6
ram:00070744  jarl 0x00070f86,lp
ram:00070748  cmp r0,r10
ram:0007074a  bne 0x00070750
ram:0007074c  jr 0x00070864
ram:00070750  LAB_ram_00070750: mov r29,r6
ram:00070752  jarl 0x00070ee4,lp
ram:00070756  cmp r0,r10
ram:00070758  be 0x0007075e
ram:0007075a  jr 0x00070864
ram:0007075e  LAB_ram_0007075e: ld.bu 0x38[r29],r17
ram:00070762  cmp r0,r17
ram:00070764  be 0x00070780
ram:00070766  st.b r0,0x38[r29]
ram:0007076a  movea 0x7c,r29,r6
ram:0007076e  jarl 0x0007c310,lp
ram:00070772  movhi 0x104,r0,r16
ram:00070776  ld.w 0x5708[r16],r16
ram:0007077a  st.w r16,0x78[r29]
ram:0007077e  br 0x0007086a
ram:00070780  LAB_ram_00070780: movhi 0x104,r0,r9
ram:00070784  ld.w 0x5708[r9],r9
ram:00070788  ld.w 0x78[r29],r14
ram:0007078c  mov r9,r15
ram:0007078e  sub r14,r15
ram:00070790  mov r15,r11
ram:00070792  mulu 0xa,r11,r0
ram:00070796  mov r11,r13
ram:00070798  ld.w 0x74[r29],r10
ram:0007079c  add r13,r10
ram:0007079e  mov r10,r28
ram:000707a0  movea 0x3e8,r0,r17
ram:000707a4  divu r17,r28,r0
ram:000707a8  ld.w 0x78[r29],r15
ram:000707ac  mov r9,r16
ram:000707ae  sub r15,r16
ram:000707b0  mov r16,r12
ram:000707b2  mulu 0xa,r12,r0
ram:000707b6  mov r12,r14
ram:000707b8  ld.w 0x74[r29],r11
ram:000707bc  add r14,r11
ram:000707be  mov r11,r17
ram:000707c0  movea 0x3e8,r0,r16
ram:000707c4  divu r16,r17,r10
ram:000707c8  st.w r10,0x74[r29]
ram:000707cc  st.w r9,0x78[r29]
ram:000707d0  movea 0x7c,r29,r6
ram:000707d4  jarl 0x0007c220,lp
ram:000707d8  mov r10,r9
ram:000707da  mov -0x1,r14
ram:000707dc  ld.w 0x70[r29],r13
ram:000707e0  mov r14,r15
ram:000707e2  sub r13,r15
ram:000707e4  cmp r28,r15
ram:000707e6  bc 0x000707f6
ram:000707e8  mov -0x1,r11
ram:000707ea  ld.w 0x68[r29],r10
ram:000707ee  mov r11,r12
ram:000707f0  sub r10,r12
ram:000707f2  cmp r9,r12
ram:000707f4  bnc 0x0007082a
ram:000707f6  LAB_ram_000707f6: ld.w 0x70[r29],r16
ram:000707fa  mov r16,r17
ram:000707fc  shr 0x1,r17
ram:000707fe  mov r28,r15
ram:00070800  add r17,r15
ram:00070802  st.w r15,0x70[r29]
ram:00070806  ld.w 0x68[r29],r13
ram:0007080a  mov r13,r14
ram:0007080c  shr 0x1,r14
ram:0007080e  mov r9,r12
ram:00070810  movea 0x64,r0,r11
ram:00070814  divu r11,r12,r0
ram:00070818  mov r12,r10
ram:0007081a  add r14,r10
ram:0007081c  st.w r10,0x68[r29]
ram:00070820  st.w r0,0x6c[r29]
ram:00070824  st.w r0,0x74[r29]
ram:00070828  br 0x0007086a
ram:0007082a  LAB_ram_0007082a: ld.w 0x6c[r29],r17
ram:0007082e  add r9,r17
ram:00070830  mov r17,r16
ram:00070832  movea 0x64,r0,r15
ram:00070836  divu r15,r16,r0
ram:0007083a  ld.w 0x68[r29],r14
ram:0007083e  add r16,r14
ram:00070840  st.w r14,0x68[r29]
ram:00070844  ld.w 0x6c[r29],r13
ram:00070848  add r9,r13
ram:0007084a  mov r13,r11
ram:0007084c  movea 0x64,r0,r10
ram:00070850  divu r10,r11,r12
ram:00070854  st.w r12,0x6c[r29]
ram:00070858  ld.w 0x70[r29],r17
ram:0007085c  add r28,r17
ram:0007085e  st.w r17,0x70[r29]
ram:00070862  br 0x0007086a
ram:00070864  LAB_ram_00070864: mov 0x1,r16
ram:00070866  st.b r16,0x38[r29]
ram:0007086a  LAB_ram_0007086a: ld.w 0x64[r29],r10
ram:0007086e  addi 0xa0,r10,r10
ram:00070872  ld.h 0x0[r10],r14
ram:00070876  mov r14,r15
ram:00070878  add r29,r15
ram:0007087a  mov r15,r6
ram:0007087c  ld.w 0x4[r10],r13
ram:00070880  mov 0x70888,lp
ram:00070886  jmp [r13]
ram:00070888  ld.w 0x64[r29],r10
ram:0007088c  addi 0x58,r10,r10
ram:00070890  ld.h 0x0[r10],r11
ram:00070894  mov r11,r12
ram:00070896  add r29,r12
ram:00070898  mov r12,r6
ram:0007089a  ld.w 0x4[r10],r10
ram:0007089e  mov 0x708a6,lp
ram:000708a4  jmp [r10]
ram:000708a6  ld.w 0x8[sp],lp
ram:000708aa  ld.w 0x0[sp],r29
ram:000708ae  ld.w 0x4[sp],r28
ram:000708b2  add 0xc,sp
ram:000708b4  jmp [lp]
*/

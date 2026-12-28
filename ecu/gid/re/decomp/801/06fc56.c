// FUN_ram_0006fc56 @ ram:0006fc56  (416 bytes)

void FUN_ram_0006fc56(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_10;
  
  if (param_1 != 0) {
    local_10 = (int *)FUN_ram_0006eb48(*(undefined2 *)(param_1 + 8));
    if (local_10 == (int *)0x0) {
      FUN_ram_0006e986();
    }
    else {
      FUN_ram_0006eb10(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),local_10);
      local_10[3] = 0;
      local_10[4] = DAT_ram_01045708;
      if (*(byte *)(*local_10 + 3) - 0x90 < 6) {
        FUN_ram_0003a3a2(0x72,&local_10,4);
      }
      else {
        iVar2 = FUN_ram_0006e8b6(*(undefined1 *)(*local_10 + 2));
        if ((iVar2 == 5) || (iVar2 == 1)) {
          FUN_ram_0003a3a2(0x6d,&local_10,4);
        }
        else if (iVar2 == 0xf) {
          FUN_ram_0003a3a2(100,&local_10,4);
        }
        else if (iVar2 == 6) {
          FUN_ram_0003a3a2(0x65,&local_10,4);
        }
        else {
          iVar2 = *local_10;
          if ((*(char *)(iVar2 + 3) == -0x80) &&
             (puVar3 = (undefined4 *)FUN_ram_0006ea52(7), puVar3 != (undefined4 *)0x0)) {
            puVar3[2] = 1;
            *(undefined2 *)(puVar3 + 1) = 7;
            puVar1 = (undefined1 *)*puVar3;
            *puVar1 = 0x46;
            puVar1[1] = *(undefined1 *)(iVar2 + 2);
            puVar1[2] = *(undefined1 *)(iVar2 + 1);
            puVar1[3] = 0x81;
            puVar1[4] = *(undefined1 *)(iVar2 + 4);
            puVar1[5] = *(undefined1 *)(iVar2 + 5);
            puVar1[6] = 1;
            FUN_ram_0006f81a(puVar3);
          }
          FUN_ram_0006e90c(local_10);
        }
      }
    }
  }
  if (param_1 != 0) {
    FUN_ram_00022a32(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006fc56  add -0x10,sp
ram:0006fc58  st.w lp,0xc[sp]
ram:0006fc5c  st.w r28,0x8[sp]
ram:0006fc60  st.w r29,0x4[sp]
ram:0006fc64  mov r6,r28
ram:0006fc66  cmp r0,r28
ram:0006fc68  bne 0x0006fc6e
ram:0006fc6a  jr 0x0006fdda
ram:0006fc6e  LAB_ram_0006fc6e: ld.hu 0x8[r28],r17
ram:0006fc72  mov r17,r6
ram:0006fc74  jarl 0x0006eb48,lp
ram:0006fc78  st.w r10,0x0[sp]
ram:0006fc7c  ld.w 0x0[sp],r10
ram:0006fc80  cmp r0,r10
ram:0006fc82  bne 0x0006fc88
ram:0006fc84  jr 0x0006fdd6
ram:0006fc88  LAB_ram_0006fc88: ld.w 0x4[r28],r6
ram:0006fc8c  ld.hu 0x8[r28],r16
ram:0006fc90  mov r16,r7
ram:0006fc92  ld.w 0x0[sp],r8
ram:0006fc96  jarl 0x0006eb10,lp
ram:0006fc9a  ld.w 0x0[sp],r15
ram:0006fc9e  st.w r0,0xc[r15]
ram:0006fca2  ld.w 0x0[sp],r14
ram:0006fca6  movhi 0x104,r0,r13
ram:0006fcaa  ld.w 0x5708[r13],r13
ram:0006fcae  st.w r13,0x10[r14]
ram:0006fcb2  ld.w 0x0[sp],r11
ram:0006fcb6  ld.w 0x0[r11],r12
ram:0006fcba  add 0x3,r12
ram:0006fcbc  ld.bu 0x0[r12],r10
ram:0006fcc0  addi -0x90,r10,r10
ram:0006fcc4  cmp 0x5,r10
ram:0006fcc6  bh 0x0006fccc
ram:0006fcc8  mov 0x1,r10
ram:0006fcca  br 0x0006fcce
ram:0006fccc  LAB_ram_0006fccc: mov 0x0,r10
ram:0006fcce  LAB_ram_0006fcce: cmp r0,r10
ram:0006fcd0  be 0x0006fce2
ram:0006fcd2  movea 0x0,sp,r7
ram:0006fcd6  movea 0x72,r0,r6
ram:0006fcda  mov 0x4,r8
ram:0006fcdc  jarl 0x0003a3a2,lp
ram:0006fce0  br 0x0006fdda
ram:0006fce2  LAB_ram_0006fce2: ld.w 0x0[sp],r16
ram:0006fce6  ld.w 0x0[r16],r17
ram:0006fcea  add 0x2,r17
ram:0006fcec  ld.bu 0x0[r17],r15
ram:0006fcf0  mov r15,r6
ram:0006fcf2  jarl 0x0006e8b6,lp
ram:0006fcf6  cmp 0x5,r10
ram:0006fcf8  be 0x0006fcfe
ram:0006fcfa  cmp 0x1,r10
ram:0006fcfc  bne 0x0006fd0e
ram:0006fcfe  LAB_ram_0006fcfe: movea 0x0,sp,r7
ram:0006fd02  movea 0x6d,r0,r6
ram:0006fd06  mov 0x4,r8
ram:0006fd08  jarl 0x0003a3a2,lp
ram:0006fd0c  br 0x0006fdda
ram:0006fd0e  LAB_ram_0006fd0e: cmp 0xf,r10
ram:0006fd10  bne 0x0006fd22
ram:0006fd12  movea 0x0,sp,r7
ram:0006fd16  movea 0x64,r0,r6
ram:0006fd1a  mov 0x4,r8
ram:0006fd1c  jarl 0x0003a3a2,lp
ram:0006fd20  br 0x0006fdda
ram:0006fd22  LAB_ram_0006fd22: cmp 0x6,r10
ram:0006fd24  bne 0x0006fd36
ram:0006fd26  movea 0x0,sp,r7
ram:0006fd2a  movea 0x65,r0,r6
ram:0006fd2e  mov 0x4,r8
ram:0006fd30  jarl 0x0003a3a2,lp
ram:0006fd34  br 0x0006fdda
ram:0006fd36  LAB_ram_0006fd36: ld.w 0x0[sp],r14
ram:0006fd3a  ld.w 0x0[r14],r29
ram:0006fd3e  addi 0x3,r29,r13
ram:0006fd42  ld.bu 0x0[r13],r10
ram:0006fd46  addi -0x80,r10,r0
ram:0006fd4a  bne 0x0006fdcc
ram:0006fd4c  mov 0x7,r6
ram:0006fd4e  jarl 0x0006ea52,lp
ram:0006fd52  mov r10,r8
ram:0006fd54  cmp r0,r8
ram:0006fd56  be 0x0006fdcc
ram:0006fd58  mov 0x1,r12
ram:0006fd5a  st.w r12,0x8[r8]
ram:0006fd5e  mov 0x7,r11
ram:0006fd60  st.h r11,0x4[r8]
ram:0006fd64  ld.w 0x0[r8],r9
ram:0006fd68  movea 0x46,r0,r10
ram:0006fd6c  st.b r10,0x0[r9]
ram:0006fd70  addi 0x1,r9,r17
ram:0006fd74  addi 0x2,r29,r16
ram:0006fd78  ld.bu 0x0[r16],r15
ram:0006fd7c  st.b r15,0x0[r17]
ram:0006fd80  addi 0x2,r9,r14
ram:0006fd84  addi 0x1,r29,r13
ram:0006fd88  ld.bu 0x0[r13],r12
ram:0006fd8c  st.b r12,0x0[r14]
ram:0006fd90  addi 0x3,r9,r11
ram:0006fd94  movea 0x81,r0,r10
ram:0006fd98  st.b r10,0x0[r11]
ram:0006fd9c  addi 0x4,r9,r17
ram:0006fda0  addi 0x4,r29,r16
ram:0006fda4  ld.bu 0x0[r16],r15
ram:0006fda8  st.b r15,0x0[r17]
ram:0006fdac  addi 0x5,r9,r14
ram:0006fdb0  addi 0x5,r29,r13
ram:0006fdb4  ld.bu 0x0[r13],r12
ram:0006fdb8  st.b r12,0x0[r14]
ram:0006fdbc  addi 0x6,r9,r11
ram:0006fdc0  mov 0x1,r10
ram:0006fdc2  st.b r10,0x0[r11]
ram:0006fdc6  mov r8,r6
ram:0006fdc8  jarl 0x0006f81a,lp
ram:0006fdcc  LAB_ram_0006fdcc: ld.w 0x0[sp],r6
ram:0006fdd0  jarl 0x0006e90c,lp
ram:0006fdd4  br 0x0006fdda
ram:0006fdd6  LAB_ram_0006fdd6: jarl 0x0006e986,lp
ram:0006fdda  LAB_ram_0006fdda: cmp r0,r28
ram:0006fddc  be 0x0006fde4
ram:0006fdde  mov r28,r6
ram:0006fde0  jarl 0x00022a32,lp
ram:0006fde4  LAB_ram_0006fde4: ld.w 0xc[sp],lp
ram:0006fde8  ld.w 0x4[sp],r29
ram:0006fdec  ld.w 0x8[sp],r28
ram:0006fdf0  addi 0x10,sp,sp
ram:0006fdf4  jmp [lp]
*/

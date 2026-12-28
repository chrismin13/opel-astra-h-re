// FUN_ram_0006fb9a @ ram:0006fb9a  (416 bytes)

void FUN_ram_0006fb9a(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_10;
  
  if (param_1 != 0) {
    local_10 = (int *)FUN_ram_0006ea8c(*(undefined2 *)(param_1 + 8));
    if (local_10 == (int *)0x0) {
      FUN_ram_0006e8ca();
    }
    else {
      FUN_ram_0006ea54(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),local_10);
      local_10[3] = 0;
      local_10[4] = DAT_ram_01044de0;
      if (*(byte *)(*local_10 + 3) - 0x90 < 6) {
        FUN_ram_0003a638(0x72,&local_10,4);
      }
      else {
        iVar2 = FUN_ram_0006e7fa(*(undefined1 *)(*local_10 + 2));
        if ((iVar2 == 5) || (iVar2 == 1)) {
          FUN_ram_0003a638(0x6d,&local_10,4);
        }
        else if (iVar2 == 0xf) {
          FUN_ram_0003a638(100,&local_10,4);
        }
        else if (iVar2 == 6) {
          FUN_ram_0003a638(0x65,&local_10,4);
        }
        else {
          iVar2 = *local_10;
          if ((*(char *)(iVar2 + 3) == -0x80) &&
             (puVar3 = (undefined4 *)FUN_ram_0006e996(7), puVar3 != (undefined4 *)0x0)) {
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
            FUN_ram_0006f75e(puVar3);
          }
          FUN_ram_0006e850(local_10);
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
ram:0006fb9a  add -0x10,sp
ram:0006fb9c  st.w lp,0xc[sp]
ram:0006fba0  st.w r28,0x8[sp]
ram:0006fba4  st.w r29,0x4[sp]
ram:0006fba8  mov r6,r28
ram:0006fbaa  cmp r0,r28
ram:0006fbac  bne 0x0006fbb2
ram:0006fbae  jr 0x0006fd1e
ram:0006fbb2  LAB_ram_0006fbb2: ld.hu 0x8[r28],r17
ram:0006fbb6  mov r17,r6
ram:0006fbb8  jarl 0x0006ea8c,lp
ram:0006fbbc  st.w r10,0x0[sp]
ram:0006fbc0  ld.w 0x0[sp],r10
ram:0006fbc4  cmp r0,r10
ram:0006fbc6  bne 0x0006fbcc
ram:0006fbc8  jr 0x0006fd1a
ram:0006fbcc  LAB_ram_0006fbcc: ld.w 0x4[r28],r6
ram:0006fbd0  ld.hu 0x8[r28],r16
ram:0006fbd4  mov r16,r7
ram:0006fbd6  ld.w 0x0[sp],r8
ram:0006fbda  jarl 0x0006ea54,lp
ram:0006fbde  ld.w 0x0[sp],r15
ram:0006fbe2  st.w r0,0xc[r15]
ram:0006fbe6  ld.w 0x0[sp],r14
ram:0006fbea  movhi 0x104,r0,r13
ram:0006fbee  ld.w 0x4de0[r13],r13
ram:0006fbf2  st.w r13,0x10[r14]
ram:0006fbf6  ld.w 0x0[sp],r11
ram:0006fbfa  ld.w 0x0[r11],r12
ram:0006fbfe  add 0x3,r12
ram:0006fc00  ld.bu 0x0[r12],r10
ram:0006fc04  addi -0x90,r10,r10
ram:0006fc08  cmp 0x5,r10
ram:0006fc0a  bh 0x0006fc10
ram:0006fc0c  mov 0x1,r10
ram:0006fc0e  br 0x0006fc12
ram:0006fc10  LAB_ram_0006fc10: mov 0x0,r10
ram:0006fc12  LAB_ram_0006fc12: cmp r0,r10
ram:0006fc14  be 0x0006fc26
ram:0006fc16  movea 0x0,sp,r7
ram:0006fc1a  movea 0x72,r0,r6
ram:0006fc1e  mov 0x4,r8
ram:0006fc20  jarl 0x0003a638,lp
ram:0006fc24  br 0x0006fd1e
ram:0006fc26  LAB_ram_0006fc26: ld.w 0x0[sp],r16
ram:0006fc2a  ld.w 0x0[r16],r17
ram:0006fc2e  add 0x2,r17
ram:0006fc30  ld.bu 0x0[r17],r15
ram:0006fc34  mov r15,r6
ram:0006fc36  jarl 0x0006e7fa,lp
ram:0006fc3a  cmp 0x5,r10
ram:0006fc3c  be 0x0006fc42
ram:0006fc3e  cmp 0x1,r10
ram:0006fc40  bne 0x0006fc52
ram:0006fc42  LAB_ram_0006fc42: movea 0x0,sp,r7
ram:0006fc46  movea 0x6d,r0,r6
ram:0006fc4a  mov 0x4,r8
ram:0006fc4c  jarl 0x0003a638,lp
ram:0006fc50  br 0x0006fd1e
ram:0006fc52  LAB_ram_0006fc52: cmp 0xf,r10
ram:0006fc54  bne 0x0006fc66
ram:0006fc56  movea 0x0,sp,r7
ram:0006fc5a  movea 0x64,r0,r6
ram:0006fc5e  mov 0x4,r8
ram:0006fc60  jarl 0x0003a638,lp
ram:0006fc64  br 0x0006fd1e
ram:0006fc66  LAB_ram_0006fc66: cmp 0x6,r10
ram:0006fc68  bne 0x0006fc7a
ram:0006fc6a  movea 0x0,sp,r7
ram:0006fc6e  movea 0x65,r0,r6
ram:0006fc72  mov 0x4,r8
ram:0006fc74  jarl 0x0003a638,lp
ram:0006fc78  br 0x0006fd1e
ram:0006fc7a  LAB_ram_0006fc7a: ld.w 0x0[sp],r14
ram:0006fc7e  ld.w 0x0[r14],r29
ram:0006fc82  addi 0x3,r29,r13
ram:0006fc86  ld.bu 0x0[r13],r10
ram:0006fc8a  addi -0x80,r10,r0
ram:0006fc8e  bne 0x0006fd10
ram:0006fc90  mov 0x7,r6
ram:0006fc92  jarl 0x0006e996,lp
ram:0006fc96  mov r10,r8
ram:0006fc98  cmp r0,r8
ram:0006fc9a  be 0x0006fd10
ram:0006fc9c  mov 0x1,r12
ram:0006fc9e  st.w r12,0x8[r8]
ram:0006fca2  mov 0x7,r11
ram:0006fca4  st.h r11,0x4[r8]
ram:0006fca8  ld.w 0x0[r8],r9
ram:0006fcac  movea 0x46,r0,r10
ram:0006fcb0  st.b r10,0x0[r9]
ram:0006fcb4  addi 0x1,r9,r17
ram:0006fcb8  addi 0x2,r29,r16
ram:0006fcbc  ld.bu 0x0[r16],r15
ram:0006fcc0  st.b r15,0x0[r17]
ram:0006fcc4  addi 0x2,r9,r14
ram:0006fcc8  addi 0x1,r29,r13
ram:0006fccc  ld.bu 0x0[r13],r12
ram:0006fcd0  st.b r12,0x0[r14]
ram:0006fcd4  addi 0x3,r9,r11
ram:0006fcd8  movea 0x81,r0,r10
ram:0006fcdc  st.b r10,0x0[r11]
ram:0006fce0  addi 0x4,r9,r17
ram:0006fce4  addi 0x4,r29,r16
ram:0006fce8  ld.bu 0x0[r16],r15
ram:0006fcec  st.b r15,0x0[r17]
ram:0006fcf0  addi 0x5,r9,r14
ram:0006fcf4  addi 0x5,r29,r13
ram:0006fcf8  ld.bu 0x0[r13],r12
ram:0006fcfc  st.b r12,0x0[r14]
ram:0006fd00  addi 0x6,r9,r11
ram:0006fd04  mov 0x1,r10
ram:0006fd06  st.b r10,0x0[r11]
ram:0006fd0a  mov r8,r6
ram:0006fd0c  jarl 0x0006f75e,lp
ram:0006fd10  LAB_ram_0006fd10: ld.w 0x0[sp],r6
ram:0006fd14  jarl 0x0006e850,lp
ram:0006fd18  br 0x0006fd1e
ram:0006fd1a  LAB_ram_0006fd1a: jarl 0x0006e8ca,lp
ram:0006fd1e  LAB_ram_0006fd1e: cmp r0,r28
ram:0006fd20  be 0x0006fd28
ram:0006fd22  mov r28,r6
ram:0006fd24  jarl 0x00022a32,lp
ram:0006fd28  LAB_ram_0006fd28: ld.w 0xc[sp],lp
ram:0006fd2c  ld.w 0x4[sp],r29
ram:0006fd30  ld.w 0x8[sp],r28
ram:0006fd34  addi 0x10,sp,sp
ram:0006fd38  jmp [lp]
*/

// CFuCC_SelectNext @ ram:00089e4c  (502 bytes)

/* Next message: class 190 before 70, waiting before shown, then the smallest priority number */

int CFuCC_SelectNext(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar6 = 0;
  iVar5 = 0xbe;
  bVar1 = true;
  if (*(int *)(param_1 + 0xa00) == 0) {
    if (*(char *)(param_1 + 0x1070) == '\0') {
      if (*(char *)(param_1 + 0x1072) == '\0') {
        if (*(char *)(param_1 + 0x1071) == '\0') {
          if (*(char *)(param_1 + 0x1073) == '\0') {
            bVar1 = false;
          }
          else {
            iVar6 = 2;
            iVar5 = 0x46;
          }
        }
        else {
          iVar6 = 1;
          iVar5 = 0x46;
        }
      }
      else {
        iVar6 = 2;
        iVar5 = 0xbe;
      }
    }
    else {
      iVar6 = 1;
      iVar5 = 0xbe;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0xa00) + 4);
    if (iVar3 == 1) {
      if (*(char *)(param_1 + 0x1070) == '\0') {
        if (*(char *)(param_1 + 0x1072) == '\0') {
          if ((*(char *)(param_1 + 0x1071) == '\0') ||
             (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
            if ((*(char *)(param_1 + 0x1073) == '\0') ||
               (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
              bVar1 = false;
            }
            else {
              iVar6 = 2;
              iVar5 = 0x46;
            }
          }
          else {
            iVar6 = 1;
            iVar5 = 0x46;
          }
        }
        else {
          iVar6 = 2;
          iVar5 = 0xbe;
        }
      }
      else {
        iVar6 = 1;
        iVar5 = 0xbe;
      }
    }
    else if (iVar3 == 2) {
      if (*(char *)(param_1 + 0x1070) == '\0') {
        if ((*(char *)(param_1 + 0x1071) == '\0') ||
           (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
          bVar1 = false;
        }
        else {
          iVar6 = 1;
          iVar5 = 0x46;
        }
      }
      else {
        iVar6 = 1;
        iVar5 = 0xbe;
      }
    }
    else {
      log_begin(0x10,2);
      log_printf("Wrong message state");
    }
  }
  uVar2 = 0;
  while ((uVar2 < 0x2e && (bVar1))) {
    if ((*(int *)(param_1 + 0xa00) != uVar2 * 0x18 + param_1 + 0x5b0) &&
       ((*(int *)(uVar2 * 0x18 + param_1 + 0x5b4) == iVar6 &&
        (*(int *)(*(int *)(uVar2 * 0x18 + param_1 + 0x5b8) + 0xc) == iVar5)))) {
      if (iVar4 == 0) {
        iVar4 = uVar2 * 0x18 + param_1 + 0x5b0;
      }
      else if (*(byte *)(*(int *)(uVar2 * 0x18 + param_1 + 0x5b8) + 9) <
               *(byte *)(*(int *)(iVar4 + 8) + 9)) {
        iVar4 = uVar2 * 0x18 + param_1 + 0x5b0;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  os_schedule();
  return iVar4;
}


/* ---- disassembly ----
ram:00089e4c  addi -0x18,sp,sp
ram:00089e50  st.w lp,0x14[sp]
ram:00089e54  st.w r25,0x10[sp]
ram:00089e58  st.w r26,0xc[sp]
ram:00089e5c  st.w r27,0x8[sp]
ram:00089e60  st.w r28,0x4[sp]
ram:00089e64  st.w r29,0x0[sp]
ram:00089e68  mov r6,r29
ram:00089e6a  mov 0x0,r26
ram:00089e6c  mov 0x0,r28
ram:00089e6e  movea 0xbe,r0,r27
ram:00089e72  mov 0x1,r25
ram:00089e74  ld.w 0xa00[r29],r17
ram:00089e78  cmp r0,r17
ram:00089e7a  bne 0x00089ec2
ram:00089e7c  ld.bu 0x1070[r29],r16
ram:00089e80  cmp r0,r16
ram:00089e82  bnh 0x00089e8e
ram:00089e84  mov 0x1,r28
ram:00089e86  movea 0xbe,r0,r27
ram:00089e8a  jr 0x00089f86
ram:00089e8e  LAB_ram_00089e8e: ld.bu 0x1072[r29],r15
ram:00089e92  cmp r0,r15
ram:00089e94  bnh 0x00089e9e
ram:00089e96  mov 0x2,r28
ram:00089e98  movea 0xbe,r0,r27
ram:00089e9c  br 0x00089f86
ram:00089e9e  LAB_ram_00089e9e: ld.bu 0x1071[r29],r14
ram:00089ea2  cmp r0,r14
ram:00089ea4  bnh 0x00089eae
ram:00089ea6  mov 0x1,r28
ram:00089ea8  movea 0x46,r0,r27
ram:00089eac  br 0x00089f86
ram:00089eae  LAB_ram_00089eae: ld.bu 0x1073[r29],r13
ram:00089eb2  cmp r0,r13
ram:00089eb4  bnh 0x00089ebe
ram:00089eb6  mov 0x2,r28
ram:00089eb8  movea 0x46,r0,r27
ram:00089ebc  br 0x00089f86
ram:00089ebe  LAB_ram_00089ebe: mov 0x0,r25
ram:00089ec0  br 0x00089f86
ram:00089ec2  LAB_ram_00089ec2: ld.w 0xa00[r29],r12
ram:00089ec6  ld.w 0x4[r12],r10
ram:00089eca  cmp 0x1,r10
ram:00089ecc  be 0x00089ed4
ram:00089ece  cmp 0x2,r10
ram:00089ed0  be 0x00089f3c
ram:00089ed2  br 0x00089f72
ram:00089ed4  LAB_ram_00089ed4: ld.bu 0x1070[r29],r11
ram:00089ed8  cmp r0,r11
ram:00089eda  bnh 0x00089ee4
ram:00089edc  mov 0x1,r28
ram:00089ede  movea 0xbe,r0,r27
ram:00089ee2  br 0x00089f86
ram:00089ee4  LAB_ram_00089ee4: ld.bu 0x1072[r29],r10
ram:00089ee8  cmp r0,r10
ram:00089eea  bnh 0x00089ef4
ram:00089eec  mov 0x2,r28
ram:00089eee  movea 0xbe,r0,r27
ram:00089ef2  br 0x00089f86
ram:00089ef4  LAB_ram_00089ef4: ld.bu 0x1071[r29],r17
ram:00089ef8  cmp r0,r17
ram:00089efa  bnh 0x00089f16
ram:00089efc  ld.w 0xa00[r29],r16
ram:00089f00  ld.w 0x8[r16],r10
ram:00089f04  ld.w 0xc[r10],r15
ram:00089f08  addi -0xbe,r15,r0
ram:00089f0c  be 0x00089f16
ram:00089f0e  mov 0x1,r28
ram:00089f10  movea 0x46,r0,r27
ram:00089f14  br 0x00089f86
ram:00089f16  LAB_ram_00089f16: ld.bu 0x1073[r29],r14
ram:00089f1a  cmp r0,r14
ram:00089f1c  bnh 0x00089f38
ram:00089f1e  ld.w 0xa00[r29],r13
ram:00089f22  ld.w 0x8[r13],r10
ram:00089f26  ld.w 0xc[r10],r12
ram:00089f2a  addi -0xbe,r12,r0
ram:00089f2e  be 0x00089f38
ram:00089f30  mov 0x2,r28
ram:00089f32  movea 0x46,r0,r27
ram:00089f36  br 0x00089f86
ram:00089f38  LAB_ram_00089f38: mov 0x0,r25
ram:00089f3a  br 0x00089f86
ram:00089f3c  LAB_ram_00089f3c: ld.bu 0x1070[r29],r11
ram:00089f40  cmp r0,r11
ram:00089f42  bnh 0x00089f4c
ram:00089f44  mov 0x1,r28
ram:00089f46  movea 0xbe,r0,r27
ram:00089f4a  br 0x00089f86
ram:00089f4c  LAB_ram_00089f4c: ld.bu 0x1071[r29],r10
ram:00089f50  cmp r0,r10
ram:00089f52  bnh 0x00089f6e
ram:00089f54  ld.w 0xa00[r29],r17
ram:00089f58  ld.w 0x8[r17],r10
ram:00089f5c  ld.w 0xc[r10],r16
ram:00089f60  addi -0xbe,r16,r0
ram:00089f64  be 0x00089f6e
ram:00089f66  mov 0x1,r28
ram:00089f68  movea 0x46,r0,r27
ram:00089f6c  br 0x00089f86
ram:00089f6e  LAB_ram_00089f6e: mov 0x0,r25
ram:00089f70  br 0x00089f86
ram:00089f72  LAB_ram_00089f72: movea 0x10,r0,r6
ram:00089f76  mov 0x2,r7
ram:00089f78  jarl 0x0002e1e8,lp
ram:00089f7c  mov 0xd5340,r6
ram:00089f82  jarl 0x0002e230,lp
ram:00089f86  LAB_ram_00089f86: mov 0x0,r9
ram:00089f88  br 0x0008a00c
ram:00089f8a  LAB_ram_00089f8a: mulhi 0x18,r9,r15
ram:00089f8e  movea 0x5b0,r29,r13
ram:00089f92  mov r15,r14
ram:00089f94  add r13,r14
ram:00089f96  ld.w 0xa00[r29],r12
ram:00089f9a  cmp r14,r12
ram:00089f9c  be 0x0008a008
ram:00089f9e  mulhi 0x18,r9,r11
ram:00089fa2  movea 0x5b0,r29,r17
ram:00089fa6  mov r11,r10
ram:00089fa8  add r17,r10
ram:00089faa  ld.w 0x4[r10],r16
ram:00089fae  cmp r28,r16
ram:00089fb0  bne 0x0008a008
ram:00089fb2  mulhi 0x18,r9,r15
ram:00089fb6  movea 0x5b0,r29,r13
ram:00089fba  mov r15,r14
ram:00089fbc  add r13,r14
ram:00089fbe  ld.w 0x8[r14],r10
ram:00089fc2  ld.w 0xc[r10],r12
ram:00089fc6  cmp r27,r12
ram:00089fc8  bne 0x0008a008
ram:00089fca  cmp r0,r26
ram:00089fcc  bne 0x00089fdc
ram:00089fce  mulhi 0x18,r9,r11
ram:00089fd2  movea 0x5b0,r29,r10
ram:00089fd6  mov r11,r26
ram:00089fd8  add r10,r26
ram:00089fda  br 0x0008a008
ram:00089fdc  LAB_ram_00089fdc: mulhi 0x18,r9,r17
ram:00089fe0  movea 0x5b0,r29,r15
ram:00089fe4  mov r17,r16
ram:00089fe6  add r15,r16
ram:00089fe8  ld.w 0x8[r16],r10
ram:00089fec  ld.w 0x8[r26],r11
ram:00089ff0  ld.bu 0x9[r10],r14
ram:00089ff4  ld.bu 0x9[r11],r13
ram:00089ff8  cmp r13,r14
ram:00089ffa  bnc 0x0008a008
ram:00089ffc  mulhi 0x18,r9,r12
ram:0008a000  movea 0x5b0,r29,r11
ram:0008a004  mov r12,r26
ram:0008a006  add r11,r26
ram:0008a008  LAB_ram_0008a008: add 0x1,r9
ram:0008a00a  zxb r9
ram:0008a00c  LAB_ram_0008a00c: mov r9,r10
ram:0008a00e  addi -0x2e,r10,r0
ram:0008a012  bnc 0x0008a016
ram:0008a014  br 0x0008a01c
ram:0008a016  LAB_ram_0008a016: mov r25,r17
ram:0008a018  cmp r0,r17
ram:0008a01a  bne 0x00089f8a
ram:0008a01c  LAB_ram_0008a01c: jarl 0x00008ac0,lp
ram:0008a020  mov r26,r11
ram:0008a022  mov r11,r10
ram:0008a024  ld.w 0x14[sp],lp
ram:0008a028  ld.w 0x0[sp],r29
ram:0008a02c  ld.w 0x4[sp],r28
ram:0008a030  ld.w 0x8[sp],r27
ram:0008a034  ld.w 0xc[sp],r26
ram:0008a038  ld.w 0x10[sp],r25
ram:0008a03c  addi 0x18,sp,sp
ram:0008a040  jmp [lp]
*/

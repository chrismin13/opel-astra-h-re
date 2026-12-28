// FUN_ram_00022ebc @ ram:00022ebc  (426 bytes)

void FUN_ram_00022ebc(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  puVar3 = (undefined1 *)((int)param_1 + 0x15);
  iVar5 = *(int *)(*param_1 + 0x24);
  bVar1 = *(byte *)((int)&PTR_DAT_ram_01010000_ram_000c3008 + iVar5);
  if (*(short *)((int)param_1 + 0x2a) == 0) {
    if (iVar5 == 2) {
      *puVar3 = *(undefined1 *)(param_1[1] + 0xb);
    }
    else if (iVar5 == 3) {
      *puVar3 = *(undefined1 *)(param_1[1] + 0xc);
    }
    uVar2 = *(ushort *)(param_1[1] + 8);
    puVar3[bVar1] = *(char *)((int)param_1 + 0x31) + ' ';
    if ((int)(uint)(byte)(&DAT_ram_000c3018)[iVar5] <
        (int)((uint)uVar2 - (uint)*(ushort *)((int)param_1 + 0x2e))) {
      *(undefined1 *)(param_1 + 5) = 8;
      FUN_ram_000acbce(puVar3 + (byte)(&DAT_ram_000c3014)[iVar5],
                       (uint)*(ushort *)((int)param_1 + 0x2e) + *(int *)(param_1[1] + 4),
                       (&DAT_ram_000c3018)[iVar5]);
      iVar4 = FUN_ram_00022e6c(param_1,0);
      if (iVar4 != 0) {
        *(ushort *)((int)param_1 + 0x2e) =
             *(short *)((int)param_1 + 0x2e) + (ushort)(byte)(&DAT_ram_000c3018)[iVar5];
        if ((*(char *)((int)param_1 + 0x33) == *(char *)((int)param_1 + 0x35)) &&
           (*(char *)((int)param_1 + 0x35) != '\0')) {
          param_1[2] = 0xc;
        }
        else {
          param_1[2] = 0xd;
        }
      }
    }
    else {
      *(char *)(param_1 + 5) =
           (&DAT_ram_000c3014)[iVar5] + ((char)uVar2 - (char)*(undefined2 *)((int)param_1 + 0x2e));
      FUN_ram_000acbce(puVar3 + (byte)(&DAT_ram_000c3014)[iVar5],
                       (uint)*(ushort *)((int)param_1 + 0x2e) + *(int *)(param_1[1] + 4),
                       (uint)uVar2 - (uint)*(ushort *)((int)param_1 + 0x2e));
      iVar5 = FUN_ram_00022e6c(param_1,0);
      if (iVar5 != 0) {
        param_1[2] = 10;
      }
    }
  }
  else {
    *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 8) / 10;
  }
  return;
}


/* ---- disassembly ----
ram:00022ebc  add -0xc,sp
ram:00022ebe  st.w lp,0x8[sp]
ram:00022ec2  st.w r28,0x4[sp]
ram:00022ec6  st.w r29,0x0[sp]
ram:00022eca  mov r6,r29
ram:00022ecc  ld.w 0x0[r29],r10
ram:00022ed0  movea 0x15,r29,r9
ram:00022ed4  ld.w 0x24[r10],r28
ram:00022ed8  mov 0xc3008,r16
ram:00022ede  mov r28,r17
ram:00022ee0  add r16,r17
ram:00022ee2  ld.bu 0x0[r17],r16
ram:00022ee6  ld.hu 0x2a[r29],r15
ram:00022eea  cmp r0,r15
ram:00022eec  be 0x00022ef2
ram:00022eee  jr 0x00023044
ram:00022ef2  LAB_ram_00022ef2: cmp 0x2,r28
ram:00022ef4  bne 0x00022f04
ram:00022ef6  ld.w 0x4[r29],r14
ram:00022efa  ld.bu 0xb[r14],r13
ram:00022efe  st.b r13,0x0[r9]
ram:00022f02  br 0x00022f14
ram:00022f04  LAB_ram_00022f04: cmp 0x3,r28
ram:00022f06  bne 0x00022f14
ram:00022f08  ld.w 0x4[r29],r12
ram:00022f0c  ld.bu 0xc[r12],r11
ram:00022f10  st.b r11,0x0[r9]
ram:00022f14  LAB_ram_00022f14: ld.w 0x4[r29],r10
ram:00022f18  ld.hu 0x8[r10],lp
ram:00022f1c  mov r16,r17
ram:00022f1e  add r9,r17
ram:00022f20  ld.bu 0x31[r29],r16
ram:00022f24  addi 0x20,r16,r15
ram:00022f28  mov r15,r14
ram:00022f2a  zxb r14
ram:00022f2c  st.b r14,0x0[r17]
ram:00022f30  mov lp,r13
ram:00022f32  ld.hu 0x2e[r29],r12
ram:00022f36  mov r13,r11
ram:00022f38  sub r12,r11
ram:00022f3a  mov 0xc3018,r17
ram:00022f40  mov r28,r10
ram:00022f42  add r17,r10
ram:00022f44  ld.bu 0x0[r10],r16
ram:00022f48  cmp r16,r11
ram:00022f4a  ble 0x00022fd6
ram:00022f4c  mov 0x8,r15
ram:00022f4e  st.b r15,0x14[r29]
ram:00022f52  mov 0xc3014,r13
ram:00022f58  mov r28,r14
ram:00022f5a  add r13,r14
ram:00022f5c  ld.bu 0x0[r14],r11
ram:00022f60  mov r11,r12
ram:00022f62  add r9,r12
ram:00022f64  mov r12,r6
ram:00022f66  ld.w 0x4[r29],r10
ram:00022f6a  ld.hu 0x2e[r29],r16
ram:00022f6e  ld.w 0x4[r10],r15
ram:00022f72  mov r16,r17
ram:00022f74  add r15,r17
ram:00022f76  mov r17,r7
ram:00022f78  mov 0xc3018,r13
ram:00022f7e  mov r28,r14
ram:00022f80  add r13,r14
ram:00022f82  ld.bu 0x0[r14],r12
ram:00022f86  mov r12,r8
ram:00022f88  jarl 0x000acbce,lp
ram:00022f8c  mov r29,r6
ram:00022f8e  mov 0x0,r7
ram:00022f90  jarl 0x00022e6c,lp
ram:00022f94  cmp r0,r10
ram:00022f96  be 0x00023056
ram:00022f98  mov 0xc3018,r10
ram:00022f9e  mov r28,r11
ram:00022fa0  add r10,r11
ram:00022fa2  ld.bu 0x0[r11],r17
ram:00022fa6  mov r17,r16
ram:00022fa8  ld.hu 0x2e[r29],r15
ram:00022fac  add r16,r15
ram:00022fae  st.h r15,0x2e[r29]
ram:00022fb2  ld.bu 0x33[r29],r14
ram:00022fb6  ld.bu 0x35[r29],r13
ram:00022fba  cmp r13,r14
ram:00022fbc  bne 0x00022fce
ram:00022fbe  ld.bu 0x35[r29],r12
ram:00022fc2  cmp r0,r12
ram:00022fc4  be 0x00022fce
ram:00022fc6  mov 0xc,r11
ram:00022fc8  st.w r11,0x8[r29]
ram:00022fcc  br 0x00023056
ram:00022fce  LAB_ram_00022fce: mov 0xd,r10
ram:00022fd0  st.w r10,0x8[r29]
ram:00022fd4  br 0x00023056
ram:00022fd6  LAB_ram_00022fd6: mov lp,r17
ram:00022fd8  ld.hu 0x2e[r29],r16
ram:00022fdc  mov r17,r15
ram:00022fde  sub r16,r15
ram:00022fe0  mov 0xc3014,r13
ram:00022fe6  mov r28,r14
ram:00022fe8  add r13,r14
ram:00022fea  ld.bu 0x0[r14],r12
ram:00022fee  mov r12,r11
ram:00022ff0  add r15,r11
ram:00022ff2  mov r11,r10
ram:00022ff4  zxb r10
ram:00022ff6  st.b r10,0x14[r29]
ram:00022ffa  mov 0xc3014,r16
ram:00023000  mov r28,r17
ram:00023002  add r16,r17
ram:00023004  ld.bu 0x0[r17],r14
ram:00023008  mov r14,r15
ram:0002300a  add r9,r15
ram:0002300c  mov r15,r6
ram:0002300e  ld.w 0x4[r29],r13
ram:00023012  ld.hu 0x2e[r29],r11
ram:00023016  ld.w 0x4[r13],r10
ram:0002301a  mov r11,r12
ram:0002301c  add r10,r12
ram:0002301e  mov r12,r7
ram:00023020  mov lp,r17
ram:00023022  ld.hu 0x2e[r29],r16
ram:00023026  mov r17,r15
ram:00023028  sub r16,r15
ram:0002302a  mov r15,r8
ram:0002302c  jarl 0x000acbce,lp
ram:00023030  mov r29,r6
ram:00023032  mov 0x0,r7
ram:00023034  jarl 0x00022e6c,lp
ram:00023038  cmp r0,r10
ram:0002303a  be 0x00023056
ram:0002303c  mov 0xa,r14
ram:0002303e  st.w r14,0x8[r29]
ram:00023042  br 0x00023056
ram:00023044  LAB_ram_00023044: mov 0xa,r12
ram:00023046  ld.hu 0x8[r10],r11
ram:0002304a  mov r11,r13
ram:0002304c  divh r12,r13
ram:0002304e  mov r13,r10
ram:00023050  zxh r10
ram:00023052  st.h r10,0x28[r29]
ram:00023056  LAB_ram_00023056: ld.w 0x8[sp],lp
ram:0002305a  ld.w 0x0[sp],r29
ram:0002305e  ld.w 0x4[sp],r28
ram:00023062  add 0xc,sp
ram:00023064  jmp [lp]
*/

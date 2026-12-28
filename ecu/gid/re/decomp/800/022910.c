// FUN_ram_00022910 @ ram:00022910  (290 bytes)

void FUN_ram_00022910(int *param_1)

{
  uint uVar1;
  
  if (param_1[3] == 2) {
    if (param_1[4] == 3) {
      param_1[4] = 1;
      *(ushort *)((int)param_1 + 0x26) = *(ushort *)(*param_1 + 0xe) / 10;
    }
    else if (param_1[4] == 2) {
      param_1[4] = 0;
    }
    param_1[3] = 0;
  }
  else if (param_1[3] == 3) {
    param_1[3] = 0;
  }
  else if ((short)param_1[10] != 0) {
    uVar1 = param_1[2];
    if (9 < uVar1) {
      if (uVar1 == 10) {
        param_1[2] = 0;
        (**(code **)(*param_1 + 0x18))(0);
      }
      else if (uVar1 < 0xc) {
        param_1[2] = 2;
        *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 10) / 10;
      }
      else if (uVar1 == 0xc) {
        param_1[2] = 4;
        *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 10) / 10;
      }
      else if (uVar1 == 0xd) {
        param_1[2] = 3;
        *(char *)((int)param_1 + 0x33) = *(char *)((int)param_1 + 0x33) + '\x01';
        *(byte *)((int)param_1 + 0x31) = *(char *)((int)param_1 + 0x31) + 1U & 0xf;
        *(ushort *)((int)param_1 + 0x2a) = *(byte *)((int)param_1 + 0x36) / 10;
        *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 8) / 10;
        FUN_ram_00022ebc(param_1);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00022910  add -0x4,sp
ram:00022912  st.w lp,0x0[sp]
ram:00022916  mov r6,r9
ram:00022918  ld.w 0xc[r9],r17
ram:0002291c  cmp 0x2,r17
ram:0002291e  bne 0x00022958
ram:00022920  ld.w 0x10[r9],r16
ram:00022924  cmp 0x3,r16
ram:00022926  bne 0x00022946
ram:00022928  mov 0x1,r15
ram:0002292a  st.w r15,0x10[r9]
ram:0002292e  ld.w 0x0[r9],r14
ram:00022932  mov 0xa,r12
ram:00022934  ld.hu 0xe[r14],r11
ram:00022938  mov r11,r13
ram:0002293a  divh r12,r13
ram:0002293c  mov r13,r10
ram:0002293e  zxh r10
ram:00022940  st.h r10,0x26[r9]
ram:00022944  br 0x00022952
ram:00022946  LAB_ram_00022946: ld.w 0x10[r9],r17
ram:0002294a  cmp 0x2,r17
ram:0002294c  bne 0x00022952
ram:0002294e  st.w r0,0x10[r9]
ram:00022952  LAB_ram_00022952: st.w r0,0xc[r9]
ram:00022956  br 0x00022a2a
ram:00022958  LAB_ram_00022958: ld.w 0xc[r9],r16
ram:0002295c  cmp 0x3,r16
ram:0002295e  bne 0x00022966
ram:00022960  st.w r0,0xc[r9]
ram:00022964  br 0x00022a2a
ram:00022966  LAB_ram_00022966: ld.hu 0x28[r9],r15
ram:0002296a  cmp r0,r15
ram:0002296c  be 0x00022a2a
ram:0002296e  ld.w 0x8[r9],r10
ram:00022972  cmp 0xa,r10
ram:00022974  bc 0x00022a2a
ram:00022976  be 0x00022984
ram:00022978  cmp 0xc,r10
ram:0002297a  bc 0x0002299c
ram:0002297c  be 0x00022a0e
ram:0002297e  cmp 0xd,r10
ram:00022980  be 0x000229ba
ram:00022982  br 0x00022a2a
ram:00022984  LAB_ram_00022984: st.w r0,0x8[r9]
ram:00022988  ld.w 0x0[r9],r10
ram:0002298c  mov 0x0,r6
ram:0002298e  ld.w 0x18[r10],r14
ram:00022992  mov 0x2299a,lp
ram:00022998  jmp [r14]
ram:0002299a  br 0x00022a2a
ram:0002299c  LAB_ram_0002299c: mov 0x2,r13
ram:0002299e  st.w r13,0x8[r9]
ram:000229a2  ld.w 0x0[r9],r12
ram:000229a6  mov 0xa,r10
ram:000229a8  ld.hu 0xa[r12],r17
ram:000229ac  mov r17,r11
ram:000229ae  divh r10,r11
ram:000229b0  mov r11,r16
ram:000229b2  zxh r16
ram:000229b4  st.h r16,0x28[r9]
ram:000229b8  br 0x00022a2a
ram:000229ba  LAB_ram_000229ba: mov 0x3,r15
ram:000229bc  st.w r15,0x8[r9]
ram:000229c0  ld.bu 0x33[r9],r14
ram:000229c4  add 0x1,r14
ram:000229c6  st.b r14,0x33[r9]
ram:000229ca  ld.bu 0x31[r9],r13
ram:000229ce  addi 0x1,r13,r12
ram:000229d2  andi 0xf,r12,r11
ram:000229d6  mov r11,r10
ram:000229d8  zxb r10
ram:000229da  st.b r10,0x31[r9]
ram:000229de  mov 0xa,r16
ram:000229e0  ld.bu 0x36[r9],r15
ram:000229e4  mov r15,r17
ram:000229e6  divh r16,r17
ram:000229e8  mov r17,r14
ram:000229ea  zxh r14
ram:000229ec  st.h r14,0x2a[r9]
ram:000229f0  ld.w 0x0[r9],r13
ram:000229f4  mov 0xa,r11
ram:000229f6  ld.hu 0x8[r13],r10
ram:000229fa  mov r10,r12
ram:000229fc  divh r11,r12
ram:000229fe  mov r12,r17
ram:00022a00  zxh r17
ram:00022a02  st.h r17,0x28[r9]
ram:00022a06  mov r9,r6
ram:00022a08  jarl 0x00022ebc,lp
ram:00022a0c  br 0x00022a2a
ram:00022a0e  LAB_ram_00022a0e: mov 0x4,r16
ram:00022a10  st.w r16,0x8[r9]
ram:00022a14  ld.w 0x0[r9],r15
ram:00022a18  mov 0xa,r13
ram:00022a1a  ld.hu 0xa[r15],r12
ram:00022a1e  mov r12,r14
ram:00022a20  divh r13,r14
ram:00022a22  mov r14,r11
ram:00022a24  zxh r11
ram:00022a26  st.h r11,0x28[r9]
ram:00022a2a  LAB_ram_00022a2a: ld.w 0x0[sp],lp
ram:00022a2e  add 0x4,sp
ram:00022a30  jmp [lp]
*/

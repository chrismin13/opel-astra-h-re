// CBcFunction_GetValue @ ram:0006f8dc  (168 bytes)

/* Text pointer and status: 0 show, 1 defect/not programmed, 2 F, 3 disabled */

undefined4 CBcFunction_GetValue(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 < 4) {
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      goto LAB_ram_0006f962;
    }
  }
  else {
    if (uVar1 < 6) {
      if (*(int *)(param_1 + 0x5c) == 2) {
        uVar2 = 2;
      }
      goto LAB_ram_0006f962;
    }
    if (uVar1 == 6) {
      uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x84))
                        (*(short *)(*(int *)(param_1 + 100) + 0x80) + param_1);
      goto LAB_ram_0006f962;
    }
    if (uVar1 != 7) {
      if (uVar1 < 10) {
        uVar2 = 1;
      }
      else {
        CBcFunction_Log(param_1,0,"Unknown state");
      }
      goto LAB_ram_0006f962;
    }
  }
  uVar2 = 2;
LAB_ram_0006f962:
  *param_2 = param_1 + 0xc;
  return uVar2;
}


/* ---- disassembly ----
ram:0006f8dc  add -0x10,sp
ram:0006f8de  st.w lp,0xc[sp]
ram:0006f8e2  st.w r27,0x8[sp]
ram:0006f8e6  st.w r28,0x4[sp]
ram:0006f8ea  st.w r29,0x0[sp]
ram:0006f8ee  mov r6,r28
ram:0006f8f0  mov r7,r27
ram:0006f8f2  mov 0x0,r29
ram:0006f8f4  ld.w 0x30[r28],r10
ram:0006f8f8  cmp 0x4,r10
ram:0006f8fa  bnc 0x0006f904
ram:0006f8fc  cmp 0x1,r10
ram:0006f8fe  bc 0x0006f928
ram:0006f900  be 0x0006f918
ram:0006f902  br 0x0006f914
ram:0006f904  LAB_ram_0006f904: cmp 0x6,r10
ram:0006f906  bc 0x0006f91c
ram:0006f908  be 0x0006f92c
ram:0006f90a  cmp 0x7,r10
ram:0006f90c  be 0x0006f928
ram:0006f90e  cmp 0x9,r10
ram:0006f910  bnh 0x0006f950
ram:0006f912  br 0x0006f954
ram:0006f914  LAB_ram_0006f914: mov 0x0,r29
ram:0006f916  br 0x0006f962
ram:0006f918  LAB_ram_0006f918: mov 0x3,r29
ram:0006f91a  br 0x0006f962
ram:0006f91c  LAB_ram_0006f91c: ld.w 0x5c[r28],r17
ram:0006f920  cmp 0x2,r17
ram:0006f922  bne 0x0006f962
ram:0006f924  mov 0x2,r29
ram:0006f926  br 0x0006f962
ram:0006f928  LAB_ram_0006f928: mov 0x2,r29
ram:0006f92a  br 0x0006f962
ram:0006f92c  LAB_ram_0006f92c: ld.w 0x64[r28],r10
ram:0006f930  addi 0x80,r10,r10
ram:0006f934  ld.h 0x0[r10],r15
ram:0006f938  mov r15,r16
ram:0006f93a  add r28,r16
ram:0006f93c  mov r16,r6
ram:0006f93e  ld.w 0x4[r10],r14
ram:0006f942  mov 0x6f94a,lp
ram:0006f948  jmp [r14]
ram:0006f94a  mov r10,r11
ram:0006f94c  mov r11,r29
ram:0006f94e  br 0x0006f962
ram:0006f950  LAB_ram_0006f950: mov 0x1,r29
ram:0006f952  br 0x0006f962
ram:0006f954  LAB_ram_0006f954: mov r28,r6
ram:0006f956  mov 0x0,r7
ram:0006f958  mov 0xcfc30,r8
ram:0006f95e  jarl 0x0006fa14,lp
ram:0006f962  LAB_ram_0006f962: movea 0xc,r28,r13
ram:0006f966  st.w r13,0x0[r27]
ram:0006f96a  mov r29,r11
ram:0006f96c  mov r11,r10
ram:0006f96e  ld.w 0xc[sp],lp
ram:0006f972  ld.w 0x0[sp],r29
ram:0006f976  ld.w 0x4[sp],r28
ram:0006f97a  ld.w 0x8[sp],r27
ram:0006f97e  addi 0x10,sp,sp
ram:0006f982  jmp [lp]
*/

// FUN_ram_00010362 @ ram:00010362  (910 bytes)

void FUN_ram_00010362(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  if (((&DAT_ram_010462ba)[param_1] & 8) == 0) {
    for (uVar2 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2);
        uVar2 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2);
        uVar2 = uVar2 + 1) {
    }
    for (uVar2 = (uint)*(ushort *)(&DAT_ram_000c2438 + param_1 * 2);
        uVar2 < *(ushort *)(&DAT_ram_000c2438 + (param_1 + 1) * 2); uVar2 = uVar2 + 1) {
      *(undefined2 *)(&DAT_ram_01046220 + uVar2 * 2) =
           *(undefined2 *)(&DAT_ram_000c259c + uVar2 * 2);
    }
    bVar1 = (&DAT_ram_000c27ed)[param_1];
    FUN_ram_0000fcc6(&DAT_ram_01046334,(&DAT_ram_000c27ec)[param_1],(int)(short)(bVar1 - 1));
    FUN_ram_0000fcc6(&DAT_ram_01046336,(&DAT_ram_000c27ec)[param_1],(int)(short)(bVar1 - 1));
    iVar3 = (int)(short)(*(short *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2) +
                        -1);
    FUN_ram_0000fc24(&DAT_ram_010462bc,
                     (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2),iVar3);
    FUN_ram_0000fc24(&DAT_ram_010462c2,
                     (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2),iVar3);
    FUN_ram_00017652(param_1);
    FUN_ram_0000fdb4(&DAT_ram_0104633b + *(ushort *)(&DAT_ram_000c2428 + param_1 * 2),
                     *(short *)(&DAT_ram_000c2428 + (param_1 + 1) * 2) -
                     *(short *)(&DAT_ram_000c2428 + param_1 * 2) & 0xff);
    FUN_ram_0000fdb4(&DAT_ram_010462c8 + *(ushort *)(&DAT_ram_000c2440 + param_1 * 2),
                     *(short *)(&DAT_ram_000c2440 + (param_1 + 1) * 2) -
                     *(short *)(&DAT_ram_000c2440 + param_1 * 2) & 0xff);
    FUN_ram_0000fdb4(&DAT_ram_010462cb + *(ushort *)(&DAT_ram_000c2418 + param_1 * 2),
                     *(short *)(&DAT_ram_000c2418 + (param_1 + 1) * 2) -
                     *(short *)(&DAT_ram_000c2418 + param_1 * 2) & 0xff);
    FUN_ram_0000fdb4(&DAT_ram_010462e2 + *(ushort *)(&DAT_ram_000c2420 + param_1 * 2),
                     *(short *)(&DAT_ram_000c2420 + (param_1 + 1) * 2) -
                     *(short *)(&DAT_ram_000c2420 + param_1 * 2) & 0xff);
    FUN_ram_0000fdb4(&DAT_ram_010462f9 + *(ushort *)(&DAT_ram_000c2430 + param_1 * 2),
                     *(short *)(&DAT_ram_000c2430 + (param_1 + 1) * 2) -
                     *(short *)(&DAT_ram_000c2430 + param_1 * 2) & 0xff);
    (&DAT_ram_010462ba)[param_1] = (&DAT_ram_010462ba)[param_1] & 0xfb | 8;
  }
  return;
}


/* ---- disassembly ----
ram:00010362  add -0xc,sp
ram:00010364  st.w lp,0x8[sp]
ram:00010368  st.w r28,0x4[sp]
ram:0001036c  st.w r29,0x0[sp]
ram:00010370  mov r6,r29
ram:00010372  mov 0x10462ba,r16
ram:00010378  mov r29,r17
ram:0001037a  add r16,r17
ram:0001037c  ld.bu 0x0[r17],r14
ram:00010380  andi 0x8,r14,r15
ram:00010384  cmp r0,r15
ram:00010386  be 0x0001038c
ram:00010388  jr 0x000106e0
ram:0001038c  LAB_ram_0001038c: mov r29,r12
ram:0001038e  shl 0x1,r12
ram:00010390  mov r12,r13
ram:00010392  mov 0xc2400,r10
ram:00010398  mov r13,r11
ram:0001039a  add r10,r11
ram:0001039c  ld.hu 0x0[r11],r9
ram:000103a0  br 0x000103a4
ram:000103a2  LAB_ram_000103a2: add 0x1,r9
ram:000103a4  LAB_ram_000103a4: addi 0x1,r29,r17
ram:000103a8  mov r17,r15
ram:000103aa  shl 0x1,r15
ram:000103ac  mov r15,r16
ram:000103ae  mov 0xc2400,r13
ram:000103b4  mov r16,r14
ram:000103b6  add r13,r14
ram:000103b8  ld.hu 0x0[r14],r12
ram:000103bc  cmp r12,r9
ram:000103be  bc 0x000103a2
ram:000103c0  mov r29,r10
ram:000103c2  shl 0x1,r10
ram:000103c4  mov r10,r11
ram:000103c6  mov 0xc2438,r16
ram:000103cc  mov r11,r17
ram:000103ce  add r16,r17
ram:000103d0  ld.hu 0x0[r17],r9
ram:000103d4  br 0x00010400
ram:000103d6  LAB_ram_000103d6: mov r9,r14
ram:000103d8  shl 0x1,r14
ram:000103da  mov r14,r15
ram:000103dc  mov 0x1046220,r12
ram:000103e2  mov r15,r13
ram:000103e4  add r12,r13
ram:000103e6  mov r9,r10
ram:000103e8  shl 0x1,r10
ram:000103ea  mov r10,r11
ram:000103ec  mov 0xc259c,r16
ram:000103f2  mov r11,r17
ram:000103f4  add r16,r17
ram:000103f6  ld.hu 0x0[r17],r15
ram:000103fa  st.h r15,0x0[r13]
ram:000103fe  add 0x1,r9
ram:00010400  LAB_ram_00010400: addi 0x1,r29,r14
ram:00010404  mov r14,r12
ram:00010406  shl 0x1,r12
ram:00010408  mov r12,r13
ram:0001040a  mov 0xc2438,r10
ram:00010410  mov r13,r11
ram:00010412  add r10,r11
ram:00010414  ld.hu 0x0[r11],r17
ram:00010418  cmp r17,r9
ram:0001041a  bc 0x000103d6
ram:0001041c  addi 0x1,r29,r16
ram:00010420  mov 0xc27ec,r14
ram:00010426  mov r16,r15
ram:00010428  add r14,r15
ram:0001042a  ld.bu 0x0[r15],r13
ram:0001042e  addi -0x1,r13,r12
ram:00010432  mov r12,r11
ram:00010434  sxh r11
ram:00010436  mov r11,r28
ram:00010438  mov 0xc27ec,r17
ram:0001043e  mov r29,r10
ram:00010440  add r17,r10
ram:00010442  ld.bu 0x0[r10],r16
ram:00010446  mov r16,r15
ram:00010448  mov r15,r7
ram:0001044a  mov r28,r14
ram:0001044c  mov r14,r8
ram:0001044e  mov 0x1046334,r6
ram:00010454  jarl 0x0000fcc6,lp
ram:00010458  mov 0xc27ec,r12
ram:0001045e  mov r29,r13
ram:00010460  add r12,r13
ram:00010462  ld.bu 0x0[r13],r11
ram:00010466  mov r11,r10
ram:00010468  mov r10,r7
ram:0001046a  mov r28,r17
ram:0001046c  mov r17,r8
ram:0001046e  mov 0x1046336,r6
ram:00010474  jarl 0x0000fcc6,lp
ram:00010478  addi 0x1,r29,r16
ram:0001047c  mov r16,r14
ram:0001047e  shl 0x1,r14
ram:00010480  mov r14,r15
ram:00010482  mov 0xc2400,r12
ram:00010488  mov r15,r13
ram:0001048a  add r12,r13
ram:0001048c  ld.hu 0x0[r13],r11
ram:00010490  addi -0x1,r11,r10
ram:00010494  mov r10,r17
ram:00010496  sxh r17
ram:00010498  mov r17,r28
ram:0001049a  mov r29,r15
ram:0001049c  shl 0x1,r15
ram:0001049e  mov r15,r16
ram:000104a0  mov 0xc2400,r13
ram:000104a6  mov r16,r14
ram:000104a8  add r13,r14
ram:000104aa  ld.h 0x0[r14],r12
ram:000104ae  mov r12,r11
ram:000104b0  mov r11,r7
ram:000104b2  mov r28,r10
ram:000104b4  mov r10,r8
ram:000104b6  mov 0x10462bc,r6
ram:000104bc  jarl 0x0000fc24,lp
ram:000104c0  mov r29,r16
ram:000104c2  shl 0x1,r16
ram:000104c4  mov r16,r17
ram:000104c6  mov 0xc2400,r14
ram:000104cc  mov r17,r15
ram:000104ce  add r14,r15
ram:000104d0  ld.h 0x0[r15],r13
ram:000104d4  mov r13,r12
ram:000104d6  mov r12,r7
ram:000104d8  mov r28,r11
ram:000104da  mov r11,r8
ram:000104dc  mov 0x10462c2,r6
ram:000104e2  jarl 0x0000fc24,lp
ram:000104e6  mov r29,r6
ram:000104e8  jarl 0x00017652,lp
ram:000104ec  mov r29,r17
ram:000104ee  shl 0x1,r17
ram:000104f0  mov r17,r10
ram:000104f2  mov 0xc2428,r15
ram:000104f8  mov r10,r16
ram:000104fa  add r15,r16
ram:000104fc  ld.hu 0x0[r16],r13
ram:00010500  mov 0x104633b,r12
ram:00010506  mov r13,r14
ram:00010508  add r12,r14
ram:0001050a  mov r14,r6
ram:0001050c  addi 0x1,r29,r11
ram:00010510  mov r11,r17
ram:00010512  shl 0x1,r17
ram:00010514  mov r17,r10
ram:00010516  mov 0xc2428,r15
ram:0001051c  mov r10,r16
ram:0001051e  add r15,r16
ram:00010520  ld.hu 0x0[r16],r14
ram:00010524  mov r29,r12
ram:00010526  shl 0x1,r12
ram:00010528  mov r12,r13
ram:0001052a  mov 0xc2428,r10
ram:00010530  mov r13,r11
ram:00010532  add r10,r11
ram:00010534  ld.hu 0x0[r11],r17
ram:00010538  mov r14,r16
ram:0001053a  sub r17,r16
ram:0001053c  mov r16,r15
ram:0001053e  zxb r15
ram:00010540  mov r15,r14
ram:00010542  mov r14,r7
ram:00010544  jarl 0x0000fdb4,lp
ram:00010548  mov r29,r12
ram:0001054a  shl 0x1,r12
ram:0001054c  mov r12,r13
ram:0001054e  mov 0xc2440,r10
ram:00010554  mov r13,r11
ram:00010556  add r10,r11
ram:00010558  ld.hu 0x0[r11],r16
ram:0001055c  mov 0x10462c8,r15
ram:00010562  mov r16,r17
ram:00010564  add r15,r17
ram:00010566  mov r17,r6
ram:00010568  addi 0x1,r29,r14
ram:0001056c  mov r14,r12
ram:0001056e  shl 0x1,r12
ram:00010570  mov r12,r13
ram:00010572  mov 0xc2440,r10
ram:00010578  mov r13,r11
ram:0001057a  add r10,r11
ram:0001057c  ld.hu 0x0[r11],r17
ram:00010580  mov r29,r15
ram:00010582  shl 0x1,r15
ram:00010584  mov r15,r16
ram:00010586  mov 0xc2440,r13
ram:0001058c  mov r16,r14
ram:0001058e  add r13,r14
ram:00010590  ld.hu 0x0[r14],r12
ram:00010594  mov r17,r11
ram:00010596  sub r12,r11
ram:00010598  mov r11,r10
ram:0001059a  zxb r10
ram:0001059c  mov r10,r17
ram:0001059e  mov r17,r7
ram:000105a0  jarl 0x0000fdb4,lp
ram:000105a4  mov r29,r15
ram:000105a6  shl 0x1,r15
ram:000105a8  mov r15,r16
ram:000105aa  mov 0xc2418,r13
ram:000105b0  mov r16,r14
ram:000105b2  add r13,r14
ram:000105b4  ld.hu 0x0[r14],r11
ram:000105b8  mov 0x10462cb,r10
ram:000105be  mov r11,r12
ram:000105c0  add r10,r12
ram:000105c2  mov r12,r6
ram:000105c4  addi 0x1,r29,r17
ram:000105c8  mov r17,r15
ram:000105ca  shl 0x1,r15
ram:000105cc  mov r15,r16
ram:000105ce  mov 0xc2418,r13
ram:000105d4  mov r16,r14
ram:000105d6  add r13,r14
ram:000105d8  ld.hu 0x0[r14],r12
ram:000105dc  mov r29,r10
ram:000105de  shl 0x1,r10
ram:000105e0  mov r10,r11
ram:000105e2  mov 0xc2418,r16
ram:000105e8  mov r11,r17
ram:000105ea  add r16,r17
ram:000105ec  ld.hu 0x0[r17],r15
ram:000105f0  mov r12,r14
ram:000105f2  sub r15,r14
ram:000105f4  mov r14,r13
ram:000105f6  zxb r13
ram:000105f8  mov r13,r12
ram:000105fa  mov r12,r7
ram:000105fc  jarl 0x0000fdb4,lp
ram:00010600  mov r29,r10
ram:00010602  shl 0x1,r10
ram:00010604  mov r10,r11
ram:00010606  mov 0xc2420,r16
ram:0001060c  mov r11,r17
ram:0001060e  add r16,r17
ram:00010610  ld.hu 0x0[r17],r14
ram:00010614  mov 0x10462e2,r13
ram:0001061a  mov r14,r15
ram:0001061c  add r13,r15
ram:0001061e  mov r15,r6
ram:00010620  addi 0x1,r29,r12
ram:00010624  mov r12,r10
ram:00010626  shl 0x1,r10
ram:00010628  mov r10,r11
ram:0001062a  mov 0xc2420,r16
ram:00010630  mov r11,r17
ram:00010632  add r16,r17
ram:00010634  ld.hu 0x0[r17],r15
ram:00010638  mov r29,r13
ram:0001063a  shl 0x1,r13
ram:0001063c  mov r13,r14
ram:0001063e  mov 0xc2420,r11
ram:00010644  mov r14,r12
ram:00010646  add r11,r12
ram:00010648  ld.hu 0x0[r12],r10
ram:0001064c  mov r15,r17
ram:0001064e  sub r10,r17
ram:00010650  mov r17,r16
ram:00010652  zxb r16
ram:00010654  mov r16,r15
ram:00010656  mov r15,r7
ram:00010658  jarl 0x0000fdb4,lp
ram:0001065c  mov r29,r13
ram:0001065e  shl 0x1,r13
ram:00010660  mov r13,r14
ram:00010662  mov 0xc2430,r11
ram:00010668  mov r14,r12
ram:0001066a  add r11,r12
ram:0001066c  ld.hu 0x0[r12],r17
ram:00010670  mov 0x10462f9,r16
ram:00010676  mov r17,r10
ram:00010678  add r16,r10
ram:0001067a  mov r10,r6
ram:0001067c  addi 0x1,r29,r15
ram:00010680  mov r15,r13
ram:00010682  shl 0x1,r13
ram:00010684  mov r13,r14
ram:00010686  mov 0xc2430,r11
ram:0001068c  mov r14,r12
ram:0001068e  add r11,r12
ram:00010690  ld.hu 0x0[r12],r10
ram:00010694  mov r29,r16
ram:00010696  shl 0x1,r16
ram:00010698  mov r16,r17
ram:0001069a  mov 0xc2430,r14
ram:000106a0  mov r17,r15
ram:000106a2  add r14,r15
ram:000106a4  ld.hu 0x0[r15],r13
ram:000106a8  mov r10,r12
ram:000106aa  sub r13,r12
ram:000106ac  mov r12,r11
ram:000106ae  zxb r11
ram:000106b0  mov r11,r10
ram:000106b2  mov r10,r7
ram:000106b4  jarl 0x0000fdb4,lp
ram:000106b8  mov 0x10462ba,r16
ram:000106be  mov r29,r17
ram:000106c0  add r16,r17
ram:000106c2  mov 0x10462ba,r14
ram:000106c8  mov r29,r15
ram:000106ca  add r14,r15
ram:000106cc  ld.bu 0x0[r15],r13
ram:000106d0  andi 0xfb,r13,r12
ram:000106d4  ori 0x8,r12,r11
ram:000106d8  mov r11,r10
ram:000106da  zxb r10
ram:000106dc  st.b r10,0x0[r17]
ram:000106e0  LAB_ram_000106e0: ld.w 0x8[sp],lp
ram:000106e4  ld.w 0x0[sp],r29
ram:000106e8  ld.w 0x4[sp],r28
ram:000106ec  add 0xc,sp
ram:000106ee  jmp [lp]
*/
